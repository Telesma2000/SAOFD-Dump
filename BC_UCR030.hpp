#ifndef UE4SS_SDK_BC_UCR030_HPP
#define UE4SS_SDK_BC_UCR030_HPP

class ABC_UCR030_C : public AVGPlayer
{
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2200 (size: 0x8)
    class USGUniqueAbilityHollowDrive* SGUniqueAbilityHollowDrive;                    // 0x2208 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2210 (size: 0x8)
    class USGRoleLinkFighterComponent* SGRoleLinkFighter;                             // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
