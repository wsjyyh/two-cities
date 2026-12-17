#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "TwoCitiesTypes.h"
#include "TwoCitiesGameState.generated.h"

UCLASS()
class TWOCITIES_API ATwoCitiesGameState : public AGameStateBase
{
    GENERATED_BODY()

public:
    UPROPERTY(ReplicatedUsing = OnRep_ClueMask, BlueprintReadOnly, Category = "Story")
    uint8 ClueMask = 0;

    UPROPERTY(ReplicatedUsing = OnRep_Ending, BlueprintReadOnly, Category = "Story")
    ETwoCitiesEnding Ending = ETwoCitiesEnding::Undecided;

    UFUNCTION(BlueprintCallable, Category = "Story")
    bool HasClue(ETwoCitiesClue Clue) const;

    bool RegisterClueOnServer(ETwoCitiesClue Clue);
    bool SetEndingOnServer(ETwoCitiesEnding NewEnding);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    void OnRep_ClueMask();

    UFUNCTION()
    void OnRep_Ending();
};
