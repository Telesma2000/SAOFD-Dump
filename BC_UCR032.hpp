#ifndef UE4SS_SDK_BC_UCR032_HPP
#define UE4SS_SDK_BC_UCR032_HPP

class ABC_UCR032_C : public AVGPlayer
{
    class USGMultipleFocusComponent* SGMultipleFocus;                                 // 0x2200 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x2208 (size: 0x8)
    class USGUniqueAbilityAbsoluteFortress* SGUniqueAbilityAbsoluteFortress;          // 0x2210 (size: 0x8)
    class USGStealthActionComponent* SGStealthAction;                                 // 0x2218 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2220 (size: 0x8)
    class USGHidingReaperComponent* SGHidingReaper;                                   // 0x2228 (size: 0x8)
    class USGRoleLinkShooterComponent* SGRoleLinkShooter;                             // 0x2230 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2238

#endif
