#ifndef UE4SS_SDK_WBP_PullDownMenu_HPP
#define UE4SS_SDK_WBP_PullDownMenu_HPP

class UWBP_PullDownMenu_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x0288 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0290 (size: 0x8)
    class UVGScrollBox* ScrollBox_Content;                                            // 0x0298 (size: 0x8)
    class USizeBox* SIZE_TitleSpace;                                                  // 0x02A0 (size: 0x8)
    class USizeBox* SIZE_WidgetSize;                                                  // 0x02A8 (size: 0x8)
    class UTextBlock* TXT_Title;                                                      // 0x02B0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x02B8 (size: 0x8)
    FVector2D WidgetMaxSize;                                                          // 0x02C0 (size: 0x10)
    FVector2D WidgetMinSize;                                                          // 0x02D0 (size: 0x10)
    FVector2D WidgetSize;                                                             // 0x02E0 (size: 0x10)
    double BlurStrength;                                                              // 0x02F0 (size: 0x8)
    bool IsOpend;                                                                     // 0x02F8 (size: 0x1)
    FWBP_PullDownMenu_CED_FinishOpenAnim ED_FinishOpenAnim;                           // 0x0300 (size: 0x10)
    void ED_FinishOpenAnim(bool IsOpen);
    FText titleText;                                                                  // 0x0310 (size: 0x18)
    class UPDA_UI_FontStyle_C* TextFontStyle;                                         // 0x0328 (size: 0x8)

    float GetScrollOffset();
    void SetScrollOffset(float NewScrollOffset);
    void SetTitleTextFontStyle(class UPDA_UI_FontStyle_C* FontStyle);
    void SetTitleText(FText Text);
    void CloseWindow();
    void OpenWindow();
    void SetFocusInScrollBoxByIndex(int32 Index, bool AnimateScroll, bool& Success, class UWidget*& FindWidget);
    void SetFocusInScrollBoxByWidget(class UWidget* Widget, bool AnimateScroll, bool& Success, int32& FindIndex);
    void WindowOpenOrClose(bool IsOpen);
    void GetAllChildWidget(TArray<class UWidget*>& AllChildWidget);
    void CreateListContentsWithMultiple(TSubclassOf<class UUserWidget> ContentClass, int32 CreateCount, bool IsInitialize, FMargin Padding, TArray<class UUserWidget*>& AddedWidget);
    void CreateListContents(TSubclassOf<class UUserWidget> ContentClass, bool IsInitialize, FMargin Padding, class UUserWidget*& AddedWidget);
    void ClearAllListContents();
    void SetWindowBlur(double BlurStrength);
    void SetWidgetSize(FVector2D Size, FVector2D MaxSize, FVector2D MinSize);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void WidgetAnimationEvt_anim_open_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_close_K2Node_WidgetAnimationEvent_1();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_PullDownMenu(int32 EntryPoint);
    void ED_FinishOpenAnim__DelegateSignature(bool IsOpen);
}; // Size: 0x330

#endif
