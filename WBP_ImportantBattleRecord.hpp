#ifndef UE4SS_SDK_WBP_ImportantBattleRecord_HPP
#define UE4SS_SDK_WBP_ImportantBattleRecord_HPP

class UWBP_ImportantBattleRecord_C : public UUserWidget
{
    class UBorder* Border_ImportantInfoFrame;                                         // 0x0278 (size: 0x8)
    class UTextBlock* TextBlock_Title;                                                // 0x0280 (size: 0x8)
    class UTextBlock* TextBlock_Value;                                                // 0x0288 (size: 0x8)

    void Setup(FText Title, FText Value);
}; // Size: 0x290

#endif
