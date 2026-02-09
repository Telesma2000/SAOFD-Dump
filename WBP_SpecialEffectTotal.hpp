#ifndef UE4SS_SDK_WBP_SpecialEffectTotal_HPP
#define UE4SS_SDK_WBP_SpecialEffectTotal_HPP

class UWBP_SpecialEffectTotal_C : public UUserWidget
{
    class UHorizontalBox* HorizontalBox_Guide;                                        // 0x0278 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x0280 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_1;                                  // 0x0288 (size: 0x8)
    class USGWidgetSwitcher* SGWS_STATUS;                                             // 0x0290 (size: 0x8)
    class UVerticalBox* VerticalBox_List;                                             // 0x0298 (size: 0x8)
    class UVerticalBox* VerticalBox_List_1;                                           // 0x02A0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x02A8 (size: 0x8)
    bool IsChange;                                                                    // 0x02B0 (size: 0x1)
    int32 MaxIndex;                                                                   // 0x02B4 (size: 0x4)

    void ChangePage();
    void Setup(EVGCharaUnique CharaUnique);
}; // Size: 0x2B8

#endif
