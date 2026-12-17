#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TwoCitiesCharacter.generated.h"

class UCameraComponent;

UCLASS()
class TWOCITIES_API ATwoCitiesCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    ATwoCitiesCharacter();

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<UCameraComponent> FirstPersonCamera;

    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    void MoveForward(float Value);
    void MoveRight(float Value);
    void Interact();
};
