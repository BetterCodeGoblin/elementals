#include "Figures/FigureReaderSubsystem.h"
#include "Data/ElementalHeroDataAsset.h"

void UFigureReaderSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
}

void UFigureReaderSubsystem::SimulateFigureScan(const FString& FigureId, const FString& RawUid, const FString& SourceReader)
{
    FFigureScanResult Result;
    Result.FigureId = FigureId;
    Result.RawUid = RawUid;
    Result.SourceReader = SourceReader;
    Result.bIsRecognized = FigureMappings.Contains(FigureId);

    OnFigureDetected.Broadcast(Result);
    OnFigureResolved.Broadcast(Result, ResolveFigure(FigureId));
}

void UFigureReaderSubsystem::NotifyFigureRemoved()
{
    OnFigureRemoved.Broadcast();
}

void UFigureReaderSubsystem::RegisterFigureMapping(const FString& FigureId, UElementalHeroDataAsset* HeroData)
{
    if (!FigureId.IsEmpty() && HeroData != nullptr)
    {
        FigureMappings.Add(FigureId, HeroData);
    }
}

UElementalHeroDataAsset* UFigureReaderSubsystem::ResolveFigure(const FString& FigureId) const
{
    if (const TObjectPtr<UElementalHeroDataAsset>* Found = FigureMappings.Find(FigureId))
    {
        return Found->Get();
    }

    return nullptr;
}
