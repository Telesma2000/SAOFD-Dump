#ifndef UE4SS_SDK_BC_UCR038_HPP
#define UE4SS_SDK_BC_UCR038_HPP

class ABC_UCR038_C : public AVGPlayer
{
    class USGUniqueWeaponMeshChangeComponent* SGUniqueWeaponMeshChange;               // 0x2200 (size: 0x8)
    class USGUniqueAbilityLeadersBoostUCR038* SGUniqueAbilityLeadersBoostUCR038;      // 0x2208 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2210 (size: 0x8)
    class USGUniqueAbilityFly* UniqueAbilityFly;                                      // 0x2218 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2220 (size: 0x8)
    class USGRoleLinkFighterComponent* SGRoleLinkFighter;                             // 0x2228 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2230

#endif
