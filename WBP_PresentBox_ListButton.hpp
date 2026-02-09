#ifndef UE4SS_SDK_WBP_PresentBox_ListButton_HPP
#define UE4SS_SDK_WBP_PresentBox_ListButton_HPP

class UWBP_PresentBox_ListButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UBorder* BDR_Remaining_Color;                                               // 0x0280 (size: 0x8)
    class UImage* IMG_FocusImage;                                                     // 0x0288 (size: 0x8)
    class UImage* IMG_Mail;                                                           // 0x0290 (size: 0x8)
    class URichTextBlock* RICH_RemainingText;                                         // 0x0298 (size: 0x8)
    class USizeBox* SIZE_WidgetSize;                                                  // 0x02A0 (size: 0x8)
    class UVGTextBlock* TXT_Title;                                                    // 0x02A8 (size: 0x8)
    class UWBP_PresentBox_ItemIcon_C* WBP_PresentBox_ItemIcon;                        // 0x02B0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x02B8 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x02C0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_236;                                        // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WS_IconType;                                               // 0x02D0 (size: 0x8)
    bool IsLittleTimeLeft;                                                            // 0x02D8 (size: 0x1)
    bool Select;                                                                      // 0x02D9 (size: 0x1)
    int32 NumberIndex;                                                                // 0x02DC (size: 0x4)
    FWBP_PresentBox_ListButton_CEventDispatcher_HoverButton EventDispatcher_HoverButton; // 0x02E0 (size: 0x10)
    void EventDispatcher_HoverButton(int32 Index);

    void UpdateSelect(bool is_select);
    void SetSelectIndex(int32 Index);
    void SetRemainingTime(FText Text, bool is_history);
    void SetReadOrUnread(bool IsRead);
    void SetIcon(bool IsRead, ESGRewardItemType Type, FString ID, int32 reward_num);
    void SetTitleText(FText Text);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_WBP_PresentBox_ListButton(int32 EntryPoint);
    void EventDispatcher_HoverButton__DelegateSignature(int32 Index);
}; // Size: 0x2F0

#endif
