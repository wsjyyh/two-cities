#include "TCInvestigationCharacter.h"
#include "TCInteractable.h"
#include "TCStorySubsystem.h"
#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Engine/World.h"
#include "Engine/GameInstance.h"
#include "Engine/Engine.h"

ATCInvestigationCharacter::ATCInvestigationCharacter()
{
    PrimaryActorTick.bCanEverTick = false;

    bUseControllerRotationPitch = false;
    bUseControllerRotationYaw = true;
    bUseControllerRotationRoll = false;

    GetCharacterMovement()->bOrientRotationToMovement = false;
    GetCharacterMovement()->MaxWalkSpeed = WalkSpeed;
    GetCharacterMovement()->BrakingDecelerationWalking = 1600.0f;
    GetCharacterMovement()->AirControl = 0.15f;

    FirstPersonCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
    FirstPersonCamera->SetupAttachment(GetCapsuleComponent());
    FirstPersonCamera->SetRelativeLocation(FVector(0.0f, 0.0f, 64.0f));
    FirstPersonCamera->bUsePawnControlRotation = true;
}

void ATCInvestigationCharacter::BeginPlay()
{
    Super::BeginPlay();
    GetCharacterMovement()->MaxWalkSpeed = WalkSpeed;
}

void ATCInvestigationCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
    check(PlayerInputComponent);

    PlayerInputComponent->BindAxis(TEXT("MoveForward"), this, &ATCInvestigationCharacter::MoveForward);
    PlayerInputComponent->BindAxis(TEXT("MoveRight"), this, &ATCInvestigationCharacter::MoveRight);
    PlayerInputComponent->BindAxis(TEXT("Turn"), this, &ATCInvestigationCharacter::Turn);
    PlayerInputComponent->BindAxis(TEXT("LookUp"), this, &ATCInvestigationCharacter::LookUp);

    PlayerInputComponent->BindAction(TEXT("Interact"), IE_Pressed, this, &ATCInvestigationCharacter::Interact);
    PlayerInputComponent->BindAction(TEXT("Sprint"), IE_Pressed, this, &ATCInvestigationCharacter::SprintPressed);
    PlayerInputComponent->BindAction(TEXT("Sprint"), IE_Released, this, &ATCInvestigationCharacter::SprintReleased);
    PlayerInputComponent->BindAction(TEXT("SwitchProtagonist"), IE_Pressed, this, &ATCInvestigationCharacter::SwitchProtagonist);
}

void ATCInvestigationCharacter::MoveForward(float Value)
{
    if (Controller && !FMath::IsNearlyZero(Value))
    {
        AddMovementInput(GetActorForwardVector(), Value);
    }
}

void ATCInvestigationCharacter::MoveRight(float Value)
{
    if (Controller && !FMath::IsNearlyZero(Value))
    {
        AddMovementInput(GetActorRightVector(), Value);
    }
}

void ATCInvestigationCharacter::Turn(float Value)
{
    AddControllerYawInput(Value);
}

void ATCInvestigationCharacter::LookUp(float Value)
{
    AddControllerPitchInput(Value);
}

void ATCInvestigationCharacter::Interact()
{
    if (!FirstPersonCamera || !GetWorld())
    {
        return;
    }

    const FVector Start = FirstPersonCamera->GetComponentLocation();
    const FVector End = Start + FirstPersonCamera->GetForwardVector() * InteractionDistance;
    FCollisionQueryParams Params(SCENE_QUERY_STAT(TwoCitiesInteraction), false, this);
    FHitResult Hit;

    if (GetWorld()->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params))
    {
        AActor* HitActor = Hit.GetActor();
        if (HitActor && HitActor->GetClass()->ImplementsInterface(UTCInteractable::StaticClass()))
        {
            ITCInteractable::Execute_Interact(HitActor, this);
        }
    }
}

void ATCInvestigationCharacter::SprintPressed()
{
    GetCharacterMovement()->MaxWalkSpeed = SprintSpeed;
}

void ATCInvestigationCharacter::SprintReleased()
{
    GetCharacterMovement()->MaxWalkSpeed = WalkSpeed;
}

void ATCInvestigationCharacter::SwitchProtagonist()
{
    if (UWorld* World = GetWorld())
    {
        if (UGameInstance* GameInstance = World->GetGameInstance())
        {
            if (UTCStorySubsystem* Story = GameInstance->GetSubsystem<UTCStorySubsystem>())
            {
                Story->SwitchProtagonist();
                const TCHAR* RoleName = Story->GetActiveProtagonist() == ETCProtagonist::GuYu
                    ? TEXT("顾屿")
                    : TEXT("林澄");

                if (GEngine)
                {
                    GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Cyan,
                        FString::Printf(TEXT("当前视角：%s"), RoleName));
                }
            }
        }
    }
}
