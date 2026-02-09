#ifndef UE4SS_SDK_WBP_GenerateItemSelectBar_HPP
#define UE4SS_SDK_WBP_GenerateItemSelectBar_HPP

class UWBP_GenerateItemSelectBar_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_BackGround;                                                   // 0x0308 (size: 0x8)
    class UOverlay* Overlay_Select;                                                   // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    bool IsSelect;                                                                    // 0x0328 (size: 0x1)
    FWBP_GenerateItemSelectBar_CEventDispatcher_HoverButton EventDispatcher_HoverButton; // 0x0330 (size: 0x10)
    void EventDispatcher_HoverButton(ESGGenerateItemSelectBar SelectItem);
    ESGGenerateItemSelectBar select_bar;                                              // 0x0340 (size: 0x1)
    FWBP_GenerateItemSelectBar_CEventDispatcher_ClickButton EventDispatcher_ClickButton; // 0x0348 (size: 0x10)
    void EventDispatcher_ClickButton();
    bool IsSetSelectButton;                                                           // 0x0358 (size: 0x1)

    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void SetupSelectBar(ESGGenerateItemSelectBar SelectBar);
    void SelectBar(bool is_select, bool is_focus, bool PlaySelectEffect);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_GenerateItemSelectBar(int32 EntryPoint);
    void EventDispatcher_ClickButton__DelegateSignature();
    void EventDispatcher_HoverButton__DelegateSignature(ESGGenerateItemSelectBar SelectItem);
}; // Size: 0x359

#endif
