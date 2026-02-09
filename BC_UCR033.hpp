#ifndef UE4SS_SDK_BC_UCR033_HPP
#define UE4SS_SDK_BC_UCR033_HPP

class ABC_UCR033_C : public AVGPlayer
{
    class USGRoleLinkAssaultComponent* SGRoleLinkAssault;                             // 0x2200 (size: 0x8)
    class USGUniqueAbilityTresureBoost* SGUniqueAbilityTresureBoost;                  // 0x2208 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2210 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
