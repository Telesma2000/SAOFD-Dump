#ifndef UE4SS_SDK_WBP_PresentBox_HPP
#define UE4SS_SDK_WBP_PresentBox_HPP

class UWBP_PresentBox_C : public USGPresentBoxWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C8 (size: 0x8)
    class UHorizontalBox* HRZ_Page;                                                   // 0x04D0 (size: 0x8)
    class UHorizontalBox* HRZ_ReceivedDate;                                           // 0x04D8 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x04E0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_L2;                                 // 0x04E8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R2;                                 // 0x04F0 (size: 0x8)
    class UTextBlock* Text_Page;                                                      // 0x04F8 (size: 0x8)
    class UTextBlock* TXT_MailMainText;                                               // 0x0500 (size: 0x8)
    class UTextBlock* TXT_MaxMail;                                                    // 0x0508 (size: 0x8)
    class UTextBlock* TXT_ReceivedDate;                                               // 0x0510 (size: 0x8)
    class UTextBlock* TXT_ReceivedTime;                                               // 0x0518 (size: 0x8)
    class UTextBlock* TXT_SelectItemName;                                             // 0x0520 (size: 0x8)
    class UTextBlock* TXT_Title;                                                      // 0x0528 (size: 0x8)
    class UUniformGridPanel* UGP_ReceiveItem;                                         // 0x0530 (size: 0x8)
    class UVGScrollBox* VGSCROLL_MailContents;                                        // 0x0538 (size: 0x8)
    class UVerticalBox* VRT_MailList;                                                 // 0x0540 (size: 0x8)
    class UVerticalBox* VRT_ReceiveItem;                                              // 0x0548 (size: 0x8)
    class UWBP_DistributionDialog_C* WBP_DistributionDialog;                          // 0x0550 (size: 0x8)
    class UWBP_PresentBox_ItemIcon_C* WBP_ItemIcon;                                   // 0x0558 (size: 0x8)
    class UWBP_PresentBox_ItemIcon_C* WBP_ItemIcon_1;                                 // 0x0560 (size: 0x8)
    class UWBP_PresentBox_ItemIcon_C* WBP_ItemIcon_2;                                 // 0x0568 (size: 0x8)
    class UWBP_PresentBox_ItemIcon_C* WBP_ItemIcon_3;                                 // 0x0570 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x0578 (size: 0x8)
    class UWBP_PresentBox_ReceiveButton_C* WBP_PresentBox_ReceiveButton;              // 0x0580 (size: 0x8)

    ESlateVisibility GetScrollBarVisibility();
    void AutoGenFunc_HoverItemIcon(int32 Index);
    void SetPageText(int32 page_index, int32 page_index_max);
    void PresentBox_HoverButton(int32 Index);
    void Setup Mail Contents(TArray<FSGPresentBoxListData>& present_box_list, int32 select_index, int32 page_index);
    void SetupMailList(TArray<FSGPresentBoxListData>& present_box_data, int32 page_index, int32 page_index_max, int32 select_index);
    void PreConstruct(bool IsDesignTime);
    void OnChangeItemCursorLeftRight(int32 PrevIndex, int32 NowIndex, const TArray<FSGPresentBoxRewardItemData>& m_reward_item);
    void OnChangePresentBoxCursorUpDown(int32 PrevIndex, int32 NowIndex);
    void OnUpdatePresentBox(const TArray<FSGPresentBoxListData>& m_present_info, int32 SelectIndex, int32 page_index);
    void OnSetupPresentBox(const TArray<FSGPresentBoxListData>& m_present_info, int32 page_index, int32 page_index_max, int32 select_index);
    void OnSetReceiveList(int32 select_id, bool is_bulk);
    void Construct();
    void ClickedReceiveButton();
    void OnMoveScroll(bool isUp, float DeltaTime);
    void OnChangeDialog(bool is_display);
    void FinishedDialogAnim(bool is_open);
    void OnUpdateDialog(int32 pre_select_index, int32 select_index, const FSGPresentBoxRewardItemData& reward_item, int32 view_range_top);
    void OnSetupDialog(const TArray<FSGPresentBoxRewardItemData>& m_reward_item);
    void HoverItemIcon(int32 Index, int32 view_range_top);
    void ClickedItemIcon();
    void SetVisiblePageImage(bool isTenMessage);
    void OnCheckThumbnailURL(bool is_URL, class USGThumbnailDownloader* Downloader);
    void OnFocusEquipItemInformationCursor(bool IsFocus, bool isWeapon);
    void OnChangeEquipItemInformationCursor(bool isUp);
    void ExecuteUbergraph_WBP_PresentBox(int32 EntryPoint);
}; // Size: 0x588

#endif
