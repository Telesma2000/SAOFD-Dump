#ifndef UE4SS_SDK_BC_UCR022_HPP
#define UE4SS_SDK_BC_UCR022_HPP

class ABC_UCR022_C : public AVGPlayer
{
    class USGRoleLinkMageComponent* SGRoleLinkMage;                                   // 0x2200 (size: 0x8)
    class USGUniqueAbilitySystemVision* SGUniqueAbilitySystemVision;                  // 0x2208 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2210 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2218 (size: 0x8)
    class USGHomingTargetHolderComponent* SGHomingTargetHolder;                       // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
