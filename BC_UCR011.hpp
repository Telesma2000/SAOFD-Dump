#ifndef UE4SS_SDK_BC_UCR011_HPP
#define UE4SS_SDK_BC_UCR011_HPP

class ABC_UCR011_C : public AVGPlayer
{
    class USGUniqueAbilityBerserk* SGUniqueAbilityBerserk;                            // 0x2200 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2208 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2210 (size: 0x8)
    class USGRoleLinkAssaultComponent* SGRoleLinkAssault;                             // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
