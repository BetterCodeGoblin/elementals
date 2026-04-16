#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Combat/ElementalsTypes.h"
#include "ElementalAffinityComponent.generated.h"

UCLASS(ClassGroup=(Elementals), Blueprintable, BlueprintType, meta=(BlueprintSpawnableComponent))
class ELEMENTALS_API UElementalAffinityComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Elementals")
    float GetDamageMultiplier(EElementalType AttackElement, EElementalType DefenseElement) const;
};
