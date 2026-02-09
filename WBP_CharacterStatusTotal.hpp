#ifndef UE4SS_SDK_WBP_CharacterStatusTotal_HPP
#define UE4SS_SDK_WBP_CharacterStatusTotal_HPP

class UWBP_CharacterStatusTotal_C : public UUserWidget
{
    class UTextBlock* TXT_Attack;                                                     // 0x0278 (size: 0x8)
    class UTextBlock* TXT_CriticalAttackRate;                                         // 0x0280 (size: 0x8)
    class UTextBlock* TXT_CriticalRate;                                               // 0x0288 (size: 0x8)
    class UTextBlock* TXT_Hp;                                                         // 0x0290 (size: 0x8)
    class UTextBlock* TXT_ValueRank;                                                  // 0x0298 (size: 0x8)

    void Setup(FSGCharacterCustomizeTotalStatusBaseStatus Status);
}; // Size: 0x2A0

#endif
