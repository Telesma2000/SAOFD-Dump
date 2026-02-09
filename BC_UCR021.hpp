#ifndef UE4SS_SDK_BC_UCR021_HPP
#define UE4SS_SDK_BC_UCR021_HPP

class ABC_UCR021_C : public AVGPlayer
{
    class USGJustActionComponent* SGJustAction;                                       // 0x2200 (size: 0x8)
    class USGHomingTargetHolderComponent* SGHomingTargetHolder;                       // 0x2208 (size: 0x8)
    class USGRoleLinkSupportComponent* SGRoleLinkSupport;                             // 0x2210 (size: 0x8)
    class USGUniqueAbilityTransPixie* SGUniqueAbilityTransPixie;                      // 0x2218 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2220

#endif
