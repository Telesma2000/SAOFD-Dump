#ifndef UE4SS_SDK_WBP_HomeNotice_HPP
#define UE4SS_SDK_WBP_HomeNotice_HPP

class UWBP_HomeNotice_C : public USGHomeNoticeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UHorizontalBox* HorizontalBox_NoticeSelectButton;                           // 0x0580 (size: 0x8)
    class UHorizontalBox* HRZ_Page;                                                   // 0x0588 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0590 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_L2;                                 // 0x0598 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R2;                                 // 0x05A0 (size: 0x8)
    class UTextBlock* Text_Page;                                                      // 0x05A8 (size: 0x8)
    class UTextBlock* TextBlock_Contens;                                              // 0x05B0 (size: 0x8)
    class UTextBlock* TextBlock_Title;                                                // 0x05B8 (size: 0x8)
    class UVerticalBox* VerticalBox_NoticeThumbnailButton;                            // 0x05C0 (size: 0x8)
    class UVGScrollBox* VGSCROLL_Contents;                                            // 0x05C8 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x05D0 (size: 0x8)
    class UWBP_NoticeSelectButton_C* WBP_NoticeSelectButton_Close;                    // 0x05D8 (size: 0x8)
    class UWBP_NoticeSelectButton_C* WBP_NoticeSelectButton_Detail;                   // 0x05E0 (size: 0x8)
    class UWBP_NoticeThumbnailButton_C* WBP_NoticeThumbnailButton;                    // 0x05E8 (size: 0x8)
    class UWBP_NoticeThumbnailButton_C* WBP_NoticeThumbnailButton_199;                // 0x05F0 (size: 0x8)
    class UWBP_NoticeThumbnailButton_C* WBP_NoticeThumbnailButton_276;                // 0x05F8 (size: 0x8)
    class UWBP_NoticeThumbnailButton_C* WBP_NoticeThumbnailButton_329;                // 0x0600 (size: 0x8)
    class UWBP_NoticeThumbnailButton_C* WBP_NoticeThumbnailButton_393;                // 0x0608 (size: 0x8)

    void SetPageText(int32 page_index, int32 page_index_max);
    void SetupNoticeThumbnailButtonList(int32 pageIndex);
    void OnVisibleDetailButton(bool is_battlepass_or_shop);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnNoticeSelectButton();
    void OnNoticeHoverButton(int32 Index);
    void OnChangeNoticeCursorLeftRight(int32 PrevIndex, int32 NowIndex);
    void OnChangeNoticeCursorUpDown(bool isDetail);
    void OnSetOperationNoticeButton(int32 operation_notice_button, bool isDetail);
    void OnDisplayNoticeInfo(const FText& Title, const FText& Contents, int32 select_index);
    void OnDisplayNoticeBannerThumbnailTexture(FSGNewsData newsData, int32 Index, bool viewed);
    void OnDisplayNoticeContentThumbnailTexture(FSGNewsData newsData);
    void OnNoticeThumbnailHoverButton(int32 Index);
    void OnSetupNotice(int32 pageIndex, int32 pageIndexMax);
    void OnReadNotice(bool is_read, int32 Index);
    void OnMoveScroll(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_HomeNotice(int32 EntryPoint);
}; // Size: 0x610

#endif
