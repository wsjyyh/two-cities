#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "TwoCitiesGameMode.generated.h"

UCLASS()
class TWOCITIES_API ATwoCitiesGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    ATwoCitiesGameMode();
    virtual void PostLogin(APlayerController* NewPlayer) override;
};
