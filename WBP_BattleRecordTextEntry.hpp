#ifndef UE4SS_SDK_WBP_BattleRecordTextEntry_HPP
#define UE4SS_SDK_WBP_BattleRecordTextEntry_HPP

class UWBP_BattleRecordTextEntry_C : public UUserWidget
{
    class UTextBlock* TextBlock_Title;                                                // 0x0278 (size: 0x8)
    class UTextBlock* TextBlock_Value;                                                // 0x0280 (size: 0x8)

    void Setup(FText Text, FText Value);
}; // Size: 0x288

#endif
