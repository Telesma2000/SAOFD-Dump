#ifndef UE4SS_SDK_WBP_HelpTextEntry_HPP
#define UE4SS_SDK_WBP_HelpTextEntry_HPP

class UWBP_HelpTextEntry_C : public USGHelpListItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UImage* IMG_ButtonBase;                                                     // 0x0310 (size: 0x8)
    class UTextBlock* TXT_HelpTitle;                                                  // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    bool IsSelected;                                                                  // 0x0328 (size: 0x1)
    int32 Index;                                                                      // 0x032C (size: 0x4)

    void UpdateStyle(bool IsSelected);
    void BP_OnEntryReleased();
    void BP_OnItemExpansionChanged(bool bIsExpanded);
    void BP_OnItemSelectionChanged(bool bIsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnListItemObjectSet(class UObject* ListItemObject);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HelpTextEntry(int32 EntryPoint);
}; // Size: 0x330

#endif
