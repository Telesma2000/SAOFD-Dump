#ifndef UE4SS_SDK_WBP_ArchiveHelp_HPP
#define UE4SS_SDK_WBP_ArchiveHelp_HPP

class UWBP_ArchiveHelp_C : public USGArchiveHelpWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)
    class USGRichTextBlock* Body;                                                     // 0x0678 (size: 0x8)
    class USGRichTextBlock* Body_2;                                                   // 0x0680 (size: 0x8)
    class UTextBlock* caption_2;                                                      // 0x0688 (size: 0x8)
    class UGridPanel* GridPanel_Page;                                                 // 0x0690 (size: 0x8)
    class UImage* Image_Tutorial;                                                     // 0x0698 (size: 0x8)
    class UWBP_ArchiveHelpList_C* WBP_ArchiveHelpList;                                // 0x06A0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_HelpDetail;                                 // 0x06A8 (size: 0x8)
    class UWBP_PageArrow_C* WBP_PageArrow_Left;                                       // 0x06B0 (size: 0x8)
    class UWBP_PageArrow_C* WBP_PageArrow_Right;                                      // 0x06B8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_HelpDetail;                                 // 0x06C0 (size: 0x8)
    TSubclassOf<class UImage> PageIconImage;                                          // 0x06C8 (size: 0x8)
    int32 MaxIndex;                                                                   // 0x06D0 (size: 0x4)

    void SetupPageData(int32 page, class UTexture2D* Image, FText caption, FText Body);
    void VisibleHelpDetail();
    void SetMovieMaterial(class UMaterialInterface* MovieMaterial);
    void UpdatePageIcon(int32 pageIndex);
    void SetupHelpDetail(int32 SelectIndex);
    void Construct();
    void OnSetupPageData(int32 page, const class UTexture2D* Image, const FText& caption, const FText& Body);
    void OnSetupMoviePlayer(class ASGMoviePlayer* MoviePlayer);
    void ChangeHelpDetail(int32 nextIndex);
    void ExecuteUbergraph_WBP_ArchiveHelp(int32 EntryPoint);
}; // Size: 0x6D4

#endif
