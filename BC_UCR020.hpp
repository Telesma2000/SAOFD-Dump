#ifndef UE4SS_SDK_BC_UCR020_HPP
#define UE4SS_SDK_BC_UCR020_HPP

class ABC_UCR020_C : public AVGPlayer
{
    class USGJustActionComponent* SGJustAction;                                       // 0x2200 (size: 0x8)
    class USGUniqueAbilityDurabilityDischarge* SGUniqueAbilityDurabilityDischarge;    // 0x2208 (size: 0x8)
    class USGHomingTargetHolderComponent* m_homing_target_holder_component;           // 0x2210 (size: 0x8)
    class USGRoleLinkMageComponent* SGRoleLinkMage;                                   // 0x2218 (size: 0x8)
    class USGUniqueAbilityFly* UniqueAbilityFly;                                      // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
