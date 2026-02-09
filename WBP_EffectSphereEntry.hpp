#ifndef UE4SS_SDK_WBP_EffectSphereEntry_HPP
#define UE4SS_SDK_WBP_EffectSphereEntry_HPP

class UWBP_EffectSphereEntry_C : public USGEquipListItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UBorder* BDR_TextColor;                                                     // 0x0310 (size: 0x8)
    class UImage* Icon;                                                               // 0x0318 (size: 0x8)
    class UImage* IMG_SelectCursor;                                                   // 0x0320 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0328 (size: 0x8)
    class UTextBlock* TXT_Name_Only;                                                  // 0x0330 (size: 0x8)
    class UTextBlock* TXT_Num;                                                        // 0x0338 (size: 0x8)
    class UTextBlock* TXT_Percent;                                                    // 0x0340 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0348 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0350 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0358 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher;                                            // 0x0360 (size: 0x8)
    class UBP_EffectSphereEntryItem_C* BPItem;                                        // 0x0368 (size: 0x8)
    bool IsSelected;                                                                  // 0x0370 (size: 0x1)
    bool IsResult;                                                                    // 0x0371 (size: 0x1)
    bool IsDeconstruct;                                                               // 0x0372 (size: 0x1)

    void Setup(FText Text, class UTexture2D* Icon, double Value, bool IsHighLevel, int32 Num, bool IsDisplayValue);
    void UpdateStyle(bool IsSelect);
    void BP_OnEntryReleased();
    void BP_OnItemExpansionChanged(bool bIsExpanded);
    void BP_OnItemSelectionChanged(bool bIsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnListItemObjectSet(class UObject* ListItemObject);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_EffectSphereEntry(int32 EntryPoint);
}; // Size: 0x373

#endif
