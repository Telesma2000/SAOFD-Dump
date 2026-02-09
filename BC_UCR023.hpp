#ifndef UE4SS_SDK_BC_UCR023_HPP
#define UE4SS_SDK_BC_UCR023_HPP

class ABC_UCR023_C : public AVGPlayer
{
    class USGUniqueAbilityAutoShield* SGUniqueAbilityAutoShield;                      // 0x2200 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2208 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2210 (size: 0x8)
    class USGRoleLinkFighterComponent* SGRoleLinkFighter;                             // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
