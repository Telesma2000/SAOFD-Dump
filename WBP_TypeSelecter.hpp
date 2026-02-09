#ifndef UE4SS_SDK_WBP_TypeSelecter_HPP
#define UE4SS_SDK_WBP_TypeSelecter_HPP

class UWBP_TypeSelecter_C : public USGTypeSelecterWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0568 (size: 0x8)
    class UWidgetAnimation* Anim_DisableArrowIcon;                                    // 0x0570 (size: 0x8)
    class UWidgetAnimation* Anim_ArrowMoveRight;                                      // 0x0578 (size: 0x8)
    class UWidgetAnimation* Anim_ArrowMoveLeft;                                       // 0x0580 (size: 0x8)
    class UWidgetAnimation* Anim_TextMoveRight;                                       // 0x0588 (size: 0x8)
    class UWidgetAnimation* Anim_TextMoveLeft;                                        // 0x0590 (size: 0x8)
    class UHorizontalBox* HRZ_PageIcon;                                               // 0x0598 (size: 0x8)
    class UHorizontalBox* HZB_Content;                                                // 0x05A0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x05A8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x05B0 (size: 0x8)
    class USizeBox* SIZE_TextSize;                                                    // 0x05B8 (size: 0x8)
    class UVGTextBlock* VGTXT_NowText;                                                // 0x05C0 (size: 0x8)
    class UVGTextBlock* VGTXT_PrevText;                                               // 0x05C8 (size: 0x8)
    class UWBP_TabArrowButton_C* WBP_TabArrowButton_L;                                // 0x05D0 (size: 0x8)
    class UWBP_TabArrowButton_C* WBP_TabArrowButton_R;                                // 0x05D8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_PageIcon;                                   // 0x05E0 (size: 0x8)
    TArray<FVGTextSymbol> PageText;                                                   // 0x05E8 (size: 0x10)
    TArray<bool> DisablePage;                                                         // 0x05F8 (size: 0x10)
    int32 NowPageIndex;                                                               // 0x0608 (size: 0x4)
    float TextSpaceSize;                                                              // 0x060C (size: 0x4)
    double TextSpaceMaxSize;                                                          // 0x0610 (size: 0x8)
    double TextSpaceMinSize;                                                          // 0x0618 (size: 0x8)
    bool DispatcherOnlyOnButtonClick;                                                 // 0x0620 (size: 0x1)
    FSlateBrush PageIcon_Bursh;                                                       // 0x0630 (size: 0xD0)
    TArray<class UImage*> PageIcon;                                                   // 0x0700 (size: 0x10)
    TArray<class UHorizontalBoxSlot*> PageIcon_Slot;                                  // 0x0710 (size: 0x10)
    FWBP_TypeSelecter_COnClickLeftArrowButton OnClickLeftArrowButton;                 // 0x0720 (size: 0x10)
    void OnClickLeftArrowButton();
    FWBP_TypeSelecter_COnClickRightArrowButton OnClickRightArrowButton;               // 0x0730 (size: 0x10)
    void OnClickRightArrowButton();
    FWBP_TypeSelecter_CWasUpdata WasUpdata;                                           // 0x0740 (size: 0x10)
    void WasUpdata(int32 Index, FText PageText);
    bool EnableArrow;                                                                 // 0x0750 (size: 0x1)
    int32 DisabledFirstFewAnim;                                                       // 0x0754 (size: 0x4)
    FSlateFontInfo Font_Style;                                                        // 0x0758 (size: 0x58)
    FSlateColor Font_ColorAndOpacity;                                                 // 0x07B0 (size: 0x14)
    bool IsButtonLBRB;                                                                // 0x07C4 (size: 0x1)
    bool IsShowButtonIcon;                                                            // 0x07C5 (size: 0x1)
    bool IsNotQuestSelect;                                                            // 0x07C6 (size: 0x1)

    void SetVisibilityArrowButtons(bool isDisplay);
    void SetFont(FSlateFontInfo Font, FSlateColor InColorAndOpacity);
    void IntegerOverFlowInRange(int32 TargetInteger, int32 Min, int32 Max, int32& Return);
    void UpdateArrowIcon();
    void UpdataPageText(int32 OldIndex, int32 NewIndex);
    void UpdatePageIcon();
    void SetDisablePageInIndex(int32 pageIndex, bool disable, bool TurnPageRight, int32& NewIndex, FText& PageText, bool& Success);
    void TurnPage(bool TurnPageRight, bool PlaySwapAnim, bool PlayArrowAnim, int32& ReturnIndex, FText& PageText, bool& Success);
    void SetPageIndex(int32 Index, bool TurnPageRight, bool PlaySwapAnim, bool PlayArrowAnim, int32& ReturnIndex, FText& PageText, bool& Success);
    void PreConstruct(bool IsDesignTime);
    void TurnPageRight();
    void TurnPageLeft();
    void Construct();
    void OnClickedArrowButton(bool isLeft);
    void OnAddPage(FName TextID);
    void ExecuteUbergraph_WBP_TypeSelecter(int32 EntryPoint);
    void WasUpdata__DelegateSignature(int32 Index, FText PageText);
    void OnClickRightArrowButton__DelegateSignature();
    void OnClickLeftArrowButton__DelegateSignature();
}; // Size: 0x7C7

#endif
