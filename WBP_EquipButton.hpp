#ifndef UE4SS_SDK_WBP_EquipButton_HPP
#define UE4SS_SDK_WBP_EquipButton_HPP

class UWBP_EquipButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class UImage* Image_NewIcon;                                                      // 0x0310 (size: 0x8)
    class UVGTextBlock* Text;                                                         // 0x0318 (size: 0x8)
    class UTextBlock* TXT_Grade;                                                      // 0x0320 (size: 0x8)
    class UTextBlock* TXT_Rank;                                                       // 0x0328 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0330 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0338 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0340 (size: 0x8)
    FWBP_EquipButton_CButtonClicked ButtonClicked;                                    // 0x0348 (size: 0x10)
    void ButtonClicked();
    FVector2D Size;                                                                   // 0x0358 (size: 0x10)
    FVGTextSymbol DefaultText;                                                        // 0x0368 (size: 0x8)
    TArray<EVGItemRarity> PreviewRarity;                                              // 0x0370 (size: 0x10)
    FName NewAttributeName;                                                           // 0x0380 (size: 0x8)
    FWBP_EquipButton_CButtonFocused ButtonFocused;                                    // 0x0388 (size: 0x10)
    void ButtonFocused(bool IsFocus);
    int32 equipId;                                                                    // 0x0398 (size: 0x4)
    int32 Index;                                                                      // 0x039C (size: 0x4)
    bool IsEnabledInput;                                                              // 0x03A0 (size: 0x1)

    void Setup_Loadout(ESGCharacterCustomizeEquipCursor Cursor, FSGCharacterCustomizeEquipmentData data);
    void Setup(ESGCharacterCustomizeEquipCursor Cursor, FSGCharacterCustomizeEquipmentData data);
    void ChangeFocus(bool IsFocus);
    void SetTextColor(EVGItemRarity Rarity, ESGTalismanType TalismanType);
    void UpdateNewAttribute(ESGCharacterCustomizeEquipCursor Category);
    void GetIndex(int32& Index);
    void SetIndex(int32 Index);
    void IsButtonEnable(bool& Enable);
    void SetRankText(int32 rank, int32 Grade);
    void SetButtonText(FText ButtonText);
    void Set Equip Item from Save Data(ESGCharacterCustomizeEquipCursor EquipSlot, FText EquipName, EVGItemRarity EquipRarity, int32 EquipRank, int32 EquipGrade);
    void BP_OnItemSelectionChanged(bool bIsSelected);
    void OnListItemObjectSet(class UObject* ListItemObject);
    void PreConstruct(bool IsDesignTime);
    void BP_OnItemExpansionChanged(bool bIsExpanded);
    void BP_OnEntryReleased();
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_EquipButton(int32 EntryPoint);
    void ButtonFocused__DelegateSignature(bool IsFocus);
    void ButtonClicked__DelegateSignature();
}; // Size: 0x3A1

#endif
