#include "TwoCitiesPlayerController.h"
#include "TwoCitiesGameState.h"
#include "TwoCitiesPlayerState.h"

void ATwoCitiesPlayerController::ServerRequestCollectClue_Implementation(ETwoCitiesClue Clue)
{
    const ATwoCitiesPlayerState* TwoCitiesPlayer = GetPlayerState<ATwoCitiesPlayerState>();
    ATwoCitiesGameState* StoryState = GetWorld() ? GetWorld()->GetGameState<ATwoCitiesGameState>() : nullptr;

    if (!TwoCitiesPlayer || !StoryState)
    {
        return;
    }

    const bool bRoleOwnsClue =
        (TwoCitiesPlayer->Role == ETwoCitiesRole::GuYu && Clue == ETwoCitiesClue::TicketFragment) ||
        (TwoCitiesPlayer->Role == ETwoCitiesRole::LinCheng && Clue == ETwoCitiesClue::BroadcastLog);

    if (bRoleOwnsClue)
    {
        StoryState->RegisterClueOnServer(Clue);
    }
}

void ATwoCitiesPlayerController::ServerRequestChooseEnding_Implementation(ETwoCitiesEnding Ending)
{
    ATwoCitiesGameState* StoryState = GetWorld() ? GetWorld()->GetGameState<ATwoCitiesGameState>() : nullptr;
    if (StoryState)
    {
        StoryState->SetEndingOnServer(Ending);
    }
}
