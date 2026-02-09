#ifndef UE4SS_SDK_WBP_SpecialEffectInfomation_HPP
#define UE4SS_SDK_WBP_SpecialEffectInfomation_HPP

class UWBP_SpecialEffectInfomation_C : public UUserWidget
{
    class UTextBlock* TextBlock_SpecialEffectInfomation;                              // 0x0278 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0280 (size: 0x8)

    void SetText(FText Text);
}; // Size: 0x288

#endif
