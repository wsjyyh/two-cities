#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TCInteractable.generated.h"

UINTERFACE(BlueprintType, MinimalAPI)
class UTCInteractable : public UInterface
{
    GENERATED_BODY()
};

class TWOCITIES_API ITCInteractable
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Investigation")
    FText GetInteractionPrompt() const;

    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Investigation")
    void Interact(AActor* Interactor);
};
