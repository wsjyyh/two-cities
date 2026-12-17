#pragma once

#include "CoreMinimal.h"
#include "TwoCitiesTypes.generated.h"

UENUM(BlueprintType)
enum class ETwoCitiesRole : uint8
{
    GuYu      UMETA(DisplayName = "顾屿"),
    LinCheng  UMETA(DisplayName = "林澄"),
    Observer  UMETA(DisplayName = "观察者")
};

UENUM(BlueprintType)
enum class ETwoCitiesClue : uint8
{
    TicketFragment UMETA(DisplayName = "半张车票"),
    BroadcastLog  UMETA(DisplayName = "广播日志")
};

UENUM(BlueprintType)
enum class ETwoCitiesEnding : uint8
{
    Undecided  UMETA(DisplayName = "尚未决定"),
    BoardTrain UMETA(DisplayName = "登上列车"),
    StayBehind UMETA(DisplayName = "留下调查")
};
