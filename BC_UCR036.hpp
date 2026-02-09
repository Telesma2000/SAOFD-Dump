#ifndef UE4SS_SDK_BC_UCR036_HPP
#define UE4SS_SDK_BC_UCR036_HPP

class ABC_UCR036_C : public AVGPlayer
{
    class USGUniqueAbilityChainMove* SGUniqueAbilityChainMove;                        // 0x2200 (size: 0x8)
    class USGRoleLinkAssaultComponent* SGRoleLinkAssault;                             // 0x2208 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2210 (size: 0x8)
    class USGRoleLinkFighterComponent* SGRoleLinkFighter;                             // 0x2218 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
