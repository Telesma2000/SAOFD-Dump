#ifndef UE4SS_SDK_WBP_Dialog_HPP
#define UE4SS_SDK_WBP_Dialog_HPP

class UWBP_Dialog_C : public UVGDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0830 (size: 0x8)
    class UWidgetAnimation* Anim_CloseDialog;                                         // 0x0838 (size: 0x8)
    class UWidgetAnimation* Anim_OpenDialog;                                          // 0x0840 (size: 0x8)
    class UVGAddColorImage* Add;                                                      // 0x0848 (size: 0x8)
    class UTextBlock* caption;                                                        // 0x0850 (size: 0x8)
    class UOverlay* Header;                                                           // 0x0858 (size: 0x8)
    class USizeBox* Header_Size;                                                      // 0x0860 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0868 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x0870 (size: 0x8)
    class USGRichTextBlock* RICH_Body;                                                // 0x0878 (size: 0x8)
    class USGRichTextBlock* RICH_Body_NonScroll;                                      // 0x0880 (size: 0x8)
    class URichTextBlock* RichTextBlock_319;                                          // 0x0888 (size: 0x8)
    class UScrollBox* SCROLL_Body;                                                    // 0x0890 (size: 0x8)
    class USizeBox* SizeBox_DialogWindow;                                             // 0x0898 (size: 0x8)
    class UWidgetSwitcher* WS_Body;                                                   // 0x08A0 (size: 0x8)

    ESlateVisibility GetScrollBarVisibility();
    void GetBottomButton(TArray<class UWBP_DialogButtonItem_C*>& ButtonList, int32 Index, class UButton*& Button);
    void GetUpperButton(TArray<class UWBP_DialogButtonItem_C*>& ButtonList, int32 Index, class UButton*& Button);
    void Construct();
    void OnAnimationFinished(const class UWidgetAnimation* Animation);
    void OnOpenWidget();
    void OnCloseWidget();
    void OnAddButton(class UPanelWidget* ParentContainer, FString String);
    void OnMoveScroll(bool isUp, float DeltaTime);
    void OnSetIsEnabledScroll();
    void OnChangedOffset();
    void ExecuteUbergraph_WBP_Dialog(int32 EntryPoint);
}; // Size: 0x8A8

#endif
