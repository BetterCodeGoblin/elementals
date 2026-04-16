#include "Enemies/ElementalsEnemyDummy.h"
#include "Combat/ElementalAffinityComponent.h"

AElementalsEnemyDummy::AElementalsEnemyDummy()
{
    PrimaryActorTick.bCanEverTick = false;
    AffinityComponent = CreateDefaultSubobject<UElementalAffinityComponent>(TEXT("AffinityComponent"));
    CurrentHealth = MaxHealth;
}

float AElementalsEnemyDummy::ApplyDamage(float BaseDamage, EElementalType AttackElement)
{
    const float Multiplier = AffinityComponent != nullptr
        ? AffinityComponent->GetDamageMultiplier(AttackElement, DefenseElement)
        : 1.f;

    const float FinalDamage = BaseDamage * Multiplier;
    CurrentHealth = FMath::Max(0.f, CurrentHealth - FinalDamage);
    return FinalDamage;
}
