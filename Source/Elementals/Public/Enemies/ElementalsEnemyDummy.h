#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Combat/ElementalsTypes.h"
#include "ElementalsEnemyDummy.generated.h"

class UElementalAffinityComponent;

UCLASS()
class ELEMENTALS_API AElementalsEnemyDummy : public AActor
{
    GENERATED_BODY()

public:
    AElementalsEnemyDummy();

    UFUNCTION(BlueprintCallable, Category = "Elementals")
    float ApplyDamage(float BaseDamage, EElementalType AttackElement);

    UFUNCTION(BlueprintPure, Category = "Elementals")
    float GetHealth() const { return CurrentHealth; }

protected:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Elementals")
    EElementalType DefenseElement = EElementalType::Life;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Elementals")
    float MaxHealth = 150.f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Elementals")
    TObjectPtr<UElementalAffinityComponent> AffinityComponent;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Elementals")
    float CurrentHealth;
};
