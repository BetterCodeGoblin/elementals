#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Combat/ElementalsTypes.h"
#include "ElementalsCharacter.generated.h"

class UElementalHeroDataAsset;
class UElementalAffinityComponent;

UCLASS()
class ELEMENTALS_API AElementalsCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AElementalsCharacter();

    UFUNCTION(BlueprintCallable, Category = "Elementals")
    void ApplyHeroData(UElementalHeroDataAsset* NewHeroData);

    UFUNCTION(BlueprintCallable, Category = "Elementals")
    float GetAttackDamage() const;

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Elementals")
    TObjectPtr<UElementalAffinityComponent> AffinityComponent;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Elementals")
    TObjectPtr<UElementalHeroDataAsset> HeroData;
};
