#include "TwoCitiesGameState.h"
#include "Net/UnrealNetwork.h"

bool ATwoCitiesGameState::HasClue(ETwoCitiesClue Clue) const
{
    const uint8 Bit = static_cast<uint8>(1u << static_cast<uint8>(Clue));
    return (ClueMask & Bit) != 0;
}

bool ATwoCitiesGameState::RegisterClueOnServer(ETwoCitiesClue Clue)
{
    if (!HasAuthority() || Ending != ETwoCitiesEnding::Undecided)
    {
        return false;
    }

    const uint8 Bit = static_cast<uint8>(1u << static_cast<uint8>(Clue));
    if ((ClueMask & Bit) != 0)
    {
        return false;
    }

    ClueMask |= Bit;
    ForceNetUpdate();
    return true;
}

bool ATwoCitiesGameState::SetEndingOnServer(ETwoCitiesEnding NewEnding)
{
    if (!HasAuthority() || Ending != ETwoCitiesEnding::Undecided ||
        NewEnding == ETwoCitiesEnding::Undecided ||
        !HasClue(ETwoCitiesClue::TicketFragment) ||
        !HasClue(ETwoCitiesClue::BroadcastLog))
    {
        return false;
    }

    Ending = NewEnding;
    ForceNetUpdate();
    return true;
}

void ATwoCitiesGameState::OnRep_ClueMask()
{
    // Bind UI and cinematic reactions in Blueprint.
}

void ATwoCitiesGameState::OnRep_Ending()
{
    // Both clients receive the same branch and trigger their local camera sequence.
}

void ATwoCitiesGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeReplicatedProps);
    DOREPLIFETIME(ATwoCitiesGameState, ClueMask);
    DOREPLIFETIME(ATwoCitiesGameState, Ending);
}
