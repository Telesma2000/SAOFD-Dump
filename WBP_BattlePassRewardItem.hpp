#ifndef UE4SS_SDK_WBP_BattlePassRewardItem_HPP
#define UE4SS_SDK_WBP_BattlePassRewardItem_HPP

class UWBP_BattlePassRewardItem_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UProgressBar* Gauge;                                                        // 0x0308 (size: 0x8)
    class UImage* Image_BG;                                                           // 0x0310 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0318 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x0320 (size: 0x8)
    class UImage* Image_Item;                                                         // 0x0328 (size: 0x8)
    class UImage* Image_TierBG;                                                       // 0x0330 (size: 0x8)
    class UImage* Image_TierBG_1;                                                     // 0x0338 (size: 0x8)
    class UOverlay* Overlay_Get;                                                      // 0x0340 (size: 0x8)
    class UWidgetSwitcher* Switcher_UnlockStatus;                                     // 0x0348 (size: 0x8)
    class UTextBlock* TextBlock_Tier;                                                 // 0x0350 (size: 0x8)
    class UTextBlock* TextBlock_Tier_1;                                               // 0x0358 (size: 0x8)
    class UVGTextBlock* VOSText_Free;                                                 // 0x0360 (size: 0x8)
    class USizeBox* WidgetSize;                                                       // 0x0368 (size: 0x8)
    ESGBattlePassRewardItemType Type;                                                 // 0x0370 (size: 0x1)
    FString ID;                                                                       // 0x0378 (size: 0x10)
    int32 Index;                                                                      // 0x0388 (size: 0x4)
    int32 Tier;                                                                       // 0x038C (size: 0x4)

    void UpdateGetVisibility(bool IsGet);
    void ChangeSelected(bool IsFocus, bool IsSelected);
    void HideGauge(bool IsHide);
    void SetupGauge(int32 Level, double Percent);
    void ChangeSelect(bool IsSelected);
    void SetupItemImage();
    void Setup(int32 Index, int32 Tier, ESGBattlePassRewardItemType Type, FString ID, bool IsGet, bool IsLast);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_BattlePassRewardItem(int32 EntryPoint);
}; // Size: 0x390

#endif
