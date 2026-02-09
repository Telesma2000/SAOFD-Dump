#ifndef UE4SS_SDK_BC_UCR007_HPP
#define UE4SS_SDK_BC_UCR007_HPP

class ABC_UCR007_C : public AVGPlayer
{
    class USGJustActionComponent* SGJustAction;                                       // 0x2200 (size: 0x8)
    class USGUniqueAbilityRebound* SGUniqueAbilityRebound;                            // 0x2208 (size: 0x8)
    class USGUniqueAbilityLifeBurst* SGUniqueAbilityLifeBurst;                        // 0x2210 (size: 0x8)
    class USGRoleLinkAssaultComponent* SGRoleLinkAssault;                             // 0x2218 (size: 0x8)
    class USGUniqueAbilityFly* UniqueAbilityFly;                                      // 0x2220 (size: 0x8)

    class USGUniqueAbilityComponent* GetActivateUniqueAbilityComponent();
}; // Size: 0x2228

#endif
