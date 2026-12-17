#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TCInvestigationCharacter.generated.h"

class UCameraComponent;

UCLASS()
class TWOCITIES_API ATCInvestigationCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    ATCInvestigationCharacter();

protected:
    virtual void BeginPlay() override;
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Camera")
    TObjectPtr<UCameraComponent> FirstPersonCamera;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Investigation", meta=(ClampMin="100.0"))
    float InteractionDistance = 350.0f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Movement")
    float WalkSpeed = 320.0f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Movement")
    float SprintSpeed = 520.0f;

    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);
    void Interact();
    void SprintPressed();
    void SprintReleased();
    void SwitchProtagonist();
};
