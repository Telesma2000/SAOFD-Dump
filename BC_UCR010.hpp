#ifndef UE4SS_SDK_BC_UCR010_HPP
#define UE4SS_SDK_BC_UCR010_HPP

class ABC_UCR010_C : public AVGPlayer
{
    class USGJustActionComponent* SGJustAction;                                       // 0x2200 (size: 0x8)
    class USGUniqueAbilityWarCry* SGUniqueAbilityWarCry;                              // 0x2208 (size: 0x8)
    class USGRoleLinkTankComponent* SGRoleLinkTank;                                   // 0x2210 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2218

#endif
