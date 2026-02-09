#ifndef UE4SS_SDK_WBP_NoticeSelectButton_HPP
#define UE4SS_SDK_WBP_NoticeSelectButton_HPP

class UWBP_NoticeSelectButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_ButtonStyle;                                                    // 0x0308 (size: 0x8)
    class UOverlay* Overlay_Button;                                                   // 0x0310 (size: 0x8)
    class USizeBox* SizeBox_ButtonSize;                                               // 0x0318 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x0320 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0328 (size: 0x8)
    FWBP_NoticeSelectButton_CEventDispatcher_SelectButton EventDispatcher_SelectButton; // 0x0330 (size: 0x10)
    void EventDispatcher_SelectButton();
    int32 Index;                                                                      // 0x0340 (size: 0x4)
    FWBP_NoticeSelectButton_CEventDispatcher_HoverButton EventDispatcher_HoverButton; // 0x0348 (size: 0x10)
    void EventDispatcher_HoverButton(int32 Index);

    void UpdateSelected(bool IsSelected, bool IsFocus);
    void SetNoticeText(FText Text, int32 Index);
    void UpdateSelect(bool is_select);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_NoticeSelectButton(int32 EntryPoint);
    void EventDispatcher_HoverButton__DelegateSignature(int32 Index);
    void EventDispatcher_SelectButton__DelegateSignature();
}; // Size: 0x358

#endif
