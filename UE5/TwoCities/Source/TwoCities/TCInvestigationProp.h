#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TCInteractable.h"
#include "TCInvestigationProp.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class TWOCITIES_API ATCInvestigationProp : public AActor, public ITCInteractable
{
    GENERATED_BODY()

public:
    ATCInvestigationProp();

    virtual FText GetInteractionPrompt_Implementation() const override;
    virtual void Interact_Implementation(AActor* Interactor) override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Investigation")
    TObjectPtr<UStaticMeshComponent> Mesh;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Investigation")
    FName EvidenceId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Investigation")
    FText InteractionPrompt;
};
