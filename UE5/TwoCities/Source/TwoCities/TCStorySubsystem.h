#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "TCStorySubsystem.generated.h"

UENUM(BlueprintType)
enum class ETCProtagonist : uint8
{
    GuYu UMETA(DisplayName="顾屿"),
    LinCheng UMETA(DisplayName="林澄")
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTwoCitiesStoryChanged);

UCLASS()
class TWOCITIES_API UTCStorySubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category="Story")
    bool CollectEvidence(FName EvidenceId);

    UFUNCTION(BlueprintPure, Category="Story")
    bool HasEvidence(FName EvidenceId) const;

    UFUNCTION(BlueprintPure, Category="Story")
    bool IsCaseUnlocked() const;

    UFUNCTION(BlueprintCallable, Category="Story")
    bool TryOpenCase(const FString& Code);

    UFUNCTION(BlueprintCallable, Category="Story")
    void SwitchProtagonist();

    UFUNCTION(BlueprintCallable, Category="Story")
    void SetActiveProtagonist(ETCProtagonist NewProtagonist);

    UFUNCTION(BlueprintPure, Category="Story")
    ETCProtagonist GetActiveProtagonist() const { return ActiveProtagonist; }

    UFUNCTION(BlueprintCallable, Category="Story")
    void ResetStory();

    UPROPERTY(BlueprintAssignable, Category="Story")
    FOnTwoCitiesStoryChanged OnStoryChanged;

private:
    UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Category="Story", meta=(AllowPrivateAccess="true"))
    TSet<FName> CollectedEvidence;

    UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Category="Story", meta=(AllowPrivateAccess="true"))
    bool bCaseOpened = false;

    UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Category="Story", meta=(AllowPrivateAccess="true"))
    ETCProtagonist ActiveProtagonist = ETCProtagonist::GuYu;
};
