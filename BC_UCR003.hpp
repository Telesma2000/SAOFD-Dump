#ifndef UE4SS_SDK_BC_UCR003_HPP
#define UE4SS_SDK_BC_UCR003_HPP

class ABC_UCR003_C : public AVGPlayer
{
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2200 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2208 (size: 0x8)
    class USGUniqueAbilityConcentratePosition* SGUniqueAbilityConcentratePosition;    // 0x2210 (size: 0x8)
    class USGRoleLinkShooterComponent* SGRoleLinkShooter;                             // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
