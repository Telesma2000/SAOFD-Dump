#ifndef UE4SS_SDK_WBP_KeyPresetItem_HPP
#define UE4SS_SDK_WBP_KeyPresetItem_HPP

class UWBP_KeyPresetItem_C : public UUserWidget
{
    class USGKeyconfigButtonImage* SGKeyconfigButtonImage_Button_1;                   // 0x0278 (size: 0x8)
    class USGKeyconfigButtonImage* SGKeyconfigButtonImage_Button_2;                   // 0x0280 (size: 0x8)
    class UTextBlock* TXT_Plus;                                                       // 0x0288 (size: 0x8)
    class UTextBlock* TXT_SubText;                                                    // 0x0290 (size: 0x8)
    class UTextBlock* TXT_Text;                                                       // 0x0298 (size: 0x8)
    class UVGTextBlock* VGTXT_Hold;                                                   // 0x02A0 (size: 0x8)

    void SetButtonIcon(FKey Main, FKey sub);
    void Setup(FVGTextSymbol TextID, FVGTextSymbol SubTextId, FKey Button, FKey SubButton, bool IsHold);
}; // Size: 0x2A8

#endif
