#include "Combat/ElementalAffinityComponent.h"

float UElementalAffinityComponent::GetDamageMultiplier(EElementalType AttackElement, EElementalType DefenseElement) const
{
    if (AttackElement == EElementalType::None || DefenseElement == EElementalType::None)
    {
        return 1.f;
    }

    if ((AttackElement == EElementalType::Fire && DefenseElement == EElementalType::Life) ||
        (AttackElement == EElementalType::Life && DefenseElement == EElementalType::Water) ||
        (AttackElement == EElementalType::Water && DefenseElement == EElementalType::Fire) ||
        (AttackElement == EElementalType::Air && DefenseElement == EElementalType::Earth) ||
        (AttackElement == EElementalType::Earth && DefenseElement == EElementalType::Tech) ||
        (AttackElement == EElementalType::Magic && DefenseElement == EElementalType::Undead) ||
        (AttackElement == EElementalType::Tech && DefenseElement == EElementalType::Magic) ||
        (AttackElement == EElementalType::Undead && DefenseElement == EElementalType::Air))
    {
        return 1.5f;
    }

    return 1.f;
}
