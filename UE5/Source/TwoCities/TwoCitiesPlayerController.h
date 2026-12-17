#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "TwoCitiesTypes.h"
#include "TwoCitiesPlayerController.generated.h"

UCLASS()
class TWOCITIES_API ATwoCitiesPlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    UFUNCTION(Server, Reliable)
    void ServerRequestCollectClue(ETwoCitiesClue Clue);

    UFUNCTION(Server, Reliable)
    void ServerRequestChooseEnding(ETwoCitiesEnding Ending);
};
