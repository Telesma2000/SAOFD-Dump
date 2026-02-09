#ifndef UE4SS_SDK_BC_UCR016_HPP
#define UE4SS_SDK_BC_UCR016_HPP

class ABC_UCR016_C : public AVGPlayer
{
    class USGStealthActionComponent* SGStealthAction;                                 // 0x2200 (size: 0x8)
    class USGJustActionComponent* SGJustAction;                                       // 0x2208 (size: 0x8)
    class USGHidingReaperComponent* SGHidingReaper;                                   // 0x2210 (size: 0x8)
    class USGUniqueAbilityEnhanceOfDeath* SGUniqueAbilityEnhanceOfDeath;              // 0x2218 (size: 0x8)
    class USGRoleLinkShooterComponent* SGRoleLinkShooter;                             // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
