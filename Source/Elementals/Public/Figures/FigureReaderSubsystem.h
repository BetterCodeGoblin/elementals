#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "Combat/ElementalsTypes.h"
#include "FigureReaderSubsystem.generated.h"

class UElementalHeroDataAsset;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FFigureDetectedSignature, const FFigureScanResult&, ScanResult);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FFigureRemovedSignature);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FFigureResolvedSignature, const FFigureScanResult&, ScanResult, UElementalHeroDataAsset*, HeroData);

UCLASS()
class ELEMENTALS_API UFigureReaderSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;

    UPROPERTY(BlueprintAssignable)
    FFigureDetectedSignature OnFigureDetected;

    UPROPERTY(BlueprintAssignable)
    FFigureRemovedSignature OnFigureRemoved;

    UPROPERTY(BlueprintAssignable)
    FFigureResolvedSignature OnFigureResolved;

    UFUNCTION(BlueprintCallable, Category = "Elementals|Figures")
    void SimulateFigureScan(const FString& FigureId, const FString& RawUid, const FString& SourceReader);

    UFUNCTION(BlueprintCallable, Category = "Elementals|Figures")
    void NotifyFigureRemoved();

    UFUNCTION(BlueprintCallable, Category = "Elementals|Figures")
    void RegisterFigureMapping(const FString& FigureId, UElementalHeroDataAsset* HeroData);

    UFUNCTION(BlueprintPure, Category = "Elementals|Figures")
    UElementalHeroDataAsset* ResolveFigure(const FString& FigureId) const;

private:
    UPROPERTY()
    TMap<FString, TObjectPtr<UElementalHeroDataAsset>> FigureMappings;
};
