#include "Characters/ElementalsCharacter.h"
#include "Combat/ElementalAffinityComponent.h"
#include "Data/ElementalHeroDataAsset.h"

AElementalsCharacter::AElementalsCharacter()
{
    PrimaryActorTick.bCanEverTick = false;
    AffinityComponent = CreateDefaultSubobject<UElementalAffinityComponent>(TEXT("AffinityComponent"));
}

void AElementalsCharacter::ApplyHeroData(UElementalHeroDataAsset* NewHeroData)
{
    HeroData = NewHeroData;
}

float AElementalsCharacter::GetAttackDamage() const
{
    return HeroData != nullptr ? HeroData->BaseDamage : 10.f;
}
