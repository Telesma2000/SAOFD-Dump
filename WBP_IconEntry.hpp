#ifndef UE4SS_SDK_WBP_IconEntry_HPP
#define UE4SS_SDK_WBP_IconEntry_HPP

class UWBP_IconEntry_C : public USGEquipListItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0310 (size: 0x8)
    class UImage* IMG_CharacterIcon;                                                  // 0x0318 (size: 0x8)
    class UImage* IMG_Deconstruct;                                                    // 0x0320 (size: 0x8)
    class USizeBox* SizeBox_WidgetSize;                                               // 0x0328 (size: 0x8)
    class UVGTextBlock* Text;                                                         // 0x0330 (size: 0x8)
    class UTextBlock* TXT_Equiped;                                                    // 0x0338 (size: 0x8)
    class UTextBlock* TXT_Grade;                                                      // 0x0340 (size: 0x8)
    class UTextBlock* TXT_Rank;                                                       // 0x0348 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0350 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0358 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0360 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Icon;                                       // 0x0368 (size: 0x8)
    FWBP_IconEntry_CButtonClicked ButtonClicked;                                      // 0x0370 (size: 0x10)
    void ButtonClicked();
    bool IsDeconstruct;                                                               // 0x0380 (size: 0x1)
    bool IsSelected;                                                                  // 0x0381 (size: 0x1)
    class UBP_IconEntryItem_C* BPItem;                                                // 0x0388 (size: 0x8)

    void UpdateStateIconForOtherItem(bool IsNew);
    void SetupForOtherItem(FSGListItemData data);
    void SetGradeText(int32 ID, int32 Grade);
    void ChangeIsNewState(bool IsNew);
    void ChangeIsEquipedState(bool IsEquiped);
    void ChangeFavorite();
    void SetStateIcon(class UBP_IconEntryItem_C* data);
    void SetRankText(int32 rank);
    void UpdateStyle(bool IsSelect);
    void SetIconSize(FVector2D& Size);
    void BP_OnEntryReleased();
    void BP_OnItemExpansionChanged(bool bIsExpanded);
    void BP_OnItemSelectionChanged(bool bIsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnListItemObjectSet(class UObject* ListItemObject);
    void OnChangeDeconstructState(bool Deconstruct, class UBP_IconEntryItem_C* Bp);
    void OnChangeFavoriteState(bool Favorite);
    void OnChangeIsEquipedState(bool IsEquiped);
    void OnChangeIsNewState(bool IsNew);
    void OnChangeGrade(int32 ID, int32 NewGrade);
    void OnChangeText(FText Text);
    void OnChangedSelected(bool IsSelected);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_IconEntry(int32 EntryPoint);
    void ButtonClicked__DelegateSignature();
}; // Size: 0x390

#endif
