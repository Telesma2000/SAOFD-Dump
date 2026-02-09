#ifndef UE4SS_SDK_WBP_TalismanReworkDetail_HPP
#define UE4SS_SDK_WBP_TalismanReworkDetail_HPP

class UWBP_TalismanReworkDetail_C : public UUserWidget
{
    class UVGTextBlock* VGTXT_Detail;                                                 // 0x0278 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0280 (size: 0x8)

    void SetDetailText(FText Text);
}; // Size: 0x288

#endif
