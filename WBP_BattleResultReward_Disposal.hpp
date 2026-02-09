#ifndef UE4SS_SDK_WBP_BattleResultReward_Disposal_HPP
#define UE4SS_SDK_WBP_BattleResultReward_Disposal_HPP

class UWBP_BattleResultReward_Disposal_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0280 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0288 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0290 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0298 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x02A0 (size: 0x8)
    class UWidgetSwitcher* WS_SelectBase;                                             // 0x02A8 (size: 0x8)
    ESGInventoryMaterial ItemType;                                                    // 0x02B0 (size: 0x1)
    int32 Index;                                                                      // 0x02B4 (size: 0x4)
    double ItemIconSize;                                                              // 0x02B8 (size: 0x8)

    void SetItemValue(int32 Value);
    void GetItemType(ESGInventoryMaterial& Type);
    void SetItemType(ESGInventoryMaterial Type, bool IsCol);
    void SetItemNameByText(FText Text);
    void SetItemIconSize(double Size);
    void ChangeSelect(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_WBP_BattleResultReward_Disposal(int32 EntryPoint);
}; // Size: 0x2C0

#endif
