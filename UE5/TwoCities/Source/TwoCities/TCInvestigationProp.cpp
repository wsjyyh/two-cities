#include "TCInvestigationProp.h"
#include "TCStorySubsystem.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/World.h"
#include "Engine/GameInstance.h"

ATCInvestigationProp::ATCInvestigationProp()
{
    PrimaryActorTick.bCanEverTick = false;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    SetRootComponent(Mesh);
    Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    Mesh->SetCollisionResponseToAllChannels(ECR_Block);
}

FText ATCInvestigationProp::GetInteractionPrompt_Implementation() const
{
    return InteractionPrompt.IsEmpty()
        ? FText::FromString(TEXT("调查"))
        : InteractionPrompt;
}

void ATCInvestigationProp::Interact_Implementation(AActor* Interactor)
{
    if (EvidenceId.IsNone())
    {
        return;
    }

    if (UWorld* World = GetWorld())
    {
        if (UGameInstance* GameInstance = World->GetGameInstance())
        {
            if (UTCStorySubsystem* Story = GameInstance->GetSubsystem<UTCStorySubsystem>())
            {
                if (Story->CollectEvidence(EvidenceId))
                {
                    SetActorHiddenInGame(true);
                    SetActorEnableCollision(false);
                    UE_LOG(LogTemp, Log, TEXT("Collected evidence: %s"), *EvidenceId.ToString());
                }
            }
        }
    }
}
