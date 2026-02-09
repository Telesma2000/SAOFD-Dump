#ifndef UE4SS_SDK_WBP_PresentBox_ReceiveButton_HPP
#define UE4SS_SDK_WBP_PresentBox_ReceiveButton_HPP

class UWBP_PresentBox_ReceiveButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_FocusImage;                                                     // 0x0280 (size: 0x8)
    class UOverlay* Overlay_1;                                                        // 0x0288 (size: 0x8)
    class USizeBox* SizeBox;                                                          // 0x0290 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0298 (size: 0x8)
    FWBP_PresentBox_ReceiveButton_CEventDispatcher_Clicked EventDispatcher_Clicked;   // 0x02A0 (size: 0x10)
    void EventDispatcher_Clicked();
    FWBP_PresentBox_ReceiveButton_CEventDispatcher_Hover EventDispatcher_Hover;       // 0x02B0 (size: 0x10)
    void EventDispatcher_Hover();

    void UpdateSelect(bool is_select);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_WBP_PresentBox_ReceiveButton(int32 EntryPoint);
    void EventDispatcher_Hover__DelegateSignature();
    void EventDispatcher_Clicked__DelegateSignature();
}; // Size: 0x2C0

#endif
