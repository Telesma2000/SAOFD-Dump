#ifndef UE4SS_SDK_SBTDecorator_ENEMY900_Base_HPP
#define UE4SS_SDK_SBTDecorator_ENEMY900_Base_HPP

class USBTDecorator_ENEMY900_Base_C : public UBTDecorator_BlueprintBase
{
    class ASGAssistBattleCharacter* AssistCharacter;                                  // 0x00A0 (size: 0x8)
    class AVGBattleCharacter* Generator;                                              // 0x00A8 (size: 0x8)
    class USGAssistSupportComponent* SupportComponent;                                // 0x00B0 (size: 0x8)
    class USGUniqueAbilityTamer* TamerComponent;                                      // 0x00B8 (size: 0x8)

    void Initialize(class APawn* OwnerPawn, bool& Success);
}; // Size: 0xC0

#endif
