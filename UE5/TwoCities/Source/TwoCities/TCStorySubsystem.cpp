#include "TCStorySubsystem.h"

bool UTCStorySubsystem::CollectEvidence(FName EvidenceId)
{
    if (EvidenceId.IsNone() || CollectedEvidence.Contains(EvidenceId))
    {
        return false;
    }

    CollectedEvidence.Add(EvidenceId);
    OnStoryChanged.Broadcast();
    return true;
}

bool UTCStorySubsystem::HasEvidence(FName EvidenceId) const
{
    return CollectedEvidence.Contains(EvidenceId);
}

bool UTCStorySubsystem::IsCaseUnlocked() const
{
    return HasEvidence(TEXT("Ticket")) && HasEvidence(TEXT("BroadcastLog"));
}

bool UTCStorySubsystem::TryOpenCase(const FString& Code)
{
    if (!IsCaseUnlocked() || Code != TEXT("2317"))
    {
        return false;
    }

    bCaseOpened = true;
    OnStoryChanged.Broadcast();
    return true;
}

void UTCStorySubsystem::SwitchProtagonist()
{
    const ETCProtagonist Next = ActiveProtagonist == ETCProtagonist::GuYu
        ? ETCProtagonist::LinCheng
        : ETCProtagonist::GuYu;

    SetActiveProtagonist(Next);
}

void UTCStorySubsystem::SetActiveProtagonist(ETCProtagonist NewProtagonist)
{
    if (ActiveProtagonist == NewProtagonist)
    {
        return;
    }

    ActiveProtagonist = NewProtagonist;
    OnStoryChanged.Broadcast();
}

void UTCStorySubsystem::ResetStory()
{
    CollectedEvidence.Reset();
    bCaseOpened = false;
    ActiveProtagonist = ETCProtagonist::GuYu;
    OnStoryChanged.Broadcast();
}
