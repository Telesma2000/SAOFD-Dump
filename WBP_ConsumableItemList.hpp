#ifndef UE4SS_SDK_WBP_ConsumableItemList_HPP
#define UE4SS_SDK_WBP_ConsumableItemList_HPP

class UWBP_ConsumableItemList_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0308 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0318 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0320 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0328 (size: 0x8)
    class UWidgetSwitcher* WS_SelectBase;                                             // 0x0330 (size: 0x8)
    ESGInventoryMaterial ItemType;                                                    // 0x0338 (size: 0x1)
    double ItemIconSize;                                                              // 0x0340 (size: 0x8)
    FWBP_ConsumableItemList_CDISP_OnHover DISP_OnHover;                               // 0x0348 (size: 0x10)
    void DISP_OnHover(bool IsEnter, class UWBP_ConsumableItemList_C* Sender);

    void ChangeSelect(bool IsSelect);
    void SetItemValue(int32 Value);
    void GetItemType(ESGInventoryMaterial& Type);
    void SetItemType(ESGInventoryMaterial Type, bool IsCol);
    void SetItemNameByText(FText Text);
    void SetItemNameByType(ESGInventoryMaterial Type);
    void SetItemIconSize(double Size);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ConsumableItemList(int32 EntryPoint);
    void DISP_OnHover__DelegateSignature(bool IsEnter, class UWBP_ConsumableItemList_C* Sender);
}; // Size: 0x358

#endif
