#pragma once

#include "CoreMinimal.h"
#include "ElementalsTypes.generated.h"

UENUM(BlueprintType)
enum class EElementalType : uint8
{
    None UMETA(DisplayName = "None"),
    Fire UMETA(DisplayName = "Fire"),
    Water UMETA(DisplayName = "Water"),
    Air UMETA(DisplayName = "Air"),
    Earth UMETA(DisplayName = "Earth"),
    Life UMETA(DisplayName = "Life"),
    Tech UMETA(DisplayName = "Tech"),
    Undead UMETA(DisplayName = "Undead"),
    Magic UMETA(DisplayName = "Magic")
};

USTRUCT(BlueprintType)
struct FFigureScanResult
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FString FigureId;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FString RawUid;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FString SourceReader;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    bool bIsRecognized = false;
};
