#include "TwoCitiesGameMode.h"
#include "TwoCitiesCharacter.h"
#include "TwoCitiesGameState.h"
#include "TwoCitiesPlayerController.h"
#include "TwoCitiesPlayerState.h"

ATwoCitiesGameMode::ATwoCitiesGameMode()
{
    PlayerControllerClass = ATwoCitiesPlayerController::StaticClass();
    PlayerStateClass = ATwoCitiesPlayerState::StaticClass();
    GameStateClass = ATwoCitiesGameState::StaticClass();
    DefaultPawnClass = ATwoCitiesCharacter::StaticClass();
}

void ATwoCitiesGameMode::PostLogin(APlayerController* NewPlayer)
{
    Super::PostLogin(NewPlayer);

    ATwoCitiesPlayerState* TwoCitiesPlayer = NewPlayer
        ? NewPlayer->GetPlayerState<ATwoCitiesPlayerState>()
        : nullptr;

    if (!TwoCitiesPlayer || !GameState)
    {
        return;
    }

    const int32 JoinedPlayers = GameState->PlayerArray.Num();
    const ETwoCitiesRole AssignedRole = JoinedPlayers <= 1
        ? ETwoCitiesRole::GuYu
        : (JoinedPlayers == 2 ? ETwoCitiesRole::LinCheng : ETwoCitiesRole::Observer);

    TwoCitiesPlayer->SetRoleOnServer(AssignedRole);
}
