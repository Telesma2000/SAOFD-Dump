#ifndef UE4SS_SDK_WBP_TutorialDialog_HPP
#define UE4SS_SDK_WBP_TutorialDialog_HPP

class UWBP_TutorialDialog_C : public USGTutorialDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0910 (size: 0x8)
    class USGRichTextBlock* Body;                                                     // 0x0918 (size: 0x8)
    class USGRichTextBlock* Body_Old;                                                 // 0x0920 (size: 0x8)
    class UTextBlock* caption;                                                        // 0x0928 (size: 0x8)
    class UTextBlock* caption_2;                                                      // 0x0930 (size: 0x8)
    class UGridPanel* GridPanel_Page;                                                 // 0x0938 (size: 0x8)
    class UImage* Image_Tutorial;                                                     // 0x0940 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x0948 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar_Old;                           // 0x0950 (size: 0x8)
    class UWBP_ArrowButton_C* WBP_ArrowButton_Left;                                   // 0x0958 (size: 0x8)
    class UWBP_ArrowButton_C* WBP_ArrowButton_Right;                                  // 0x0960 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0968 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_TempChange;                                 // 0x0970 (size: 0x8)
    TSubclassOf<class UImage> PageIconImage;                                          // 0x0978 (size: 0x8)

    void ConvertTag(FText Input, FText& Output);
    void SetMovieMaterial(class UMaterialInterface* MovieMaterial);
    void UpdatePageIcon(int32 page);
    void Construct();
    void OnOpenWidget();
    void OnCloseWidget();
    void OnSetupPageData(int32 page, const class UTexture2D* Image, const FText& Body);
    void OnSetupPageMax(int32 Max);
    void OnSetupOldLayout(const FText& Body);
    void OnChangeLayout();
    void OnSetupMoviePlayer(class ASGMoviePlayer* MoviePlayer);
    void WindowAnimationFinished(class UWBP_CommonWindow_C* Sender, bool IsOpen);
    void OnChangeVisibleArrowButton(bool isLeft, bool IsVisible);
    void ExecuteUbergraph_WBP_TutorialDialog(int32 EntryPoint);
}; // Size: 0x980

#endif
