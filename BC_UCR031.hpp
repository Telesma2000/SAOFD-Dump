#ifndef UE4SS_SDK_BC_UCR031_HPP
#define UE4SS_SDK_BC_UCR031_HPP

class ABC_UCR031_C : public AVGPlayer
{
    class USGRoleLinkFighterComponent* SGRoleLinkFighter;                             // 0x2200 (size: 0x8)
    class USGUniqueWeaponAttachComponent* SGUniqueWeaponAttach;                       // 0x2208 (size: 0x8)
    class USGUniqueAbilityCrazyHigh* SGUniqueAbilityCrazyHigh;                        // 0x2210 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2218 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
