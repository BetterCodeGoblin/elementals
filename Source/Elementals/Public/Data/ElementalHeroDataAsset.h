#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Combat/ElementalsTypes.h"
#include "ElementalHeroDataAsset.generated.h"

UCLASS(BlueprintType)
class ELEMENTALS_API UElementalHeroDataAsset : public UPrimaryDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Hero")
    FName HeroId;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Hero")
    FText DisplayName;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Hero")
    EElementalType Element = EElementalType::None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Hero")
    float BaseDamage = 20.f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Hero")
    float BaseHealth = 100.f;
};
