#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "TwoCitiesTypes.h"
#include "TwoCitiesPlayerState.generated.h"

UCLASS()
class TWOCITIES_API ATwoCitiesPlayerState : public APlayerState
{
    GENERATED_BODY()

public:
    UPROPERTY(Replicated, BlueprintReadOnly, Category = "Two Cities")
    ETwoCitiesRole Role = ETwoCitiesRole::Observer;

    void SetRoleOnServer(ETwoCitiesRole NewRole);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
};
