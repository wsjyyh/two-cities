#include "TwoCitiesPlayerState.h"
#include "Net/UnrealNetwork.h"

void ATwoCitiesPlayerState::SetRoleOnServer(ETwoCitiesRole NewRole)
{
    if (HasAuthority())
    {
        Role = NewRole;
        ForceNetUpdate();
    }
}

void ATwoCitiesPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(ATwoCitiesPlayerState, Role);
}
