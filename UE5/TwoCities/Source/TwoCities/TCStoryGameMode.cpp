#include "TCStoryGameMode.h"
#include "TCInvestigationCharacter.h"

ATCStoryGameMode::ATCStoryGameMode()
{
    DefaultPawnClass = ATCInvestigationCharacter::StaticClass();
}
