#ifndef UE4SS_SDK_WBP_LoadoutListItem_HPP
#define UE4SS_SDK_WBP_LoadoutListItem_HPP

class UWBP_LoadoutListItem_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class UImage* Image_Error;                                                        // 0x0310 (size: 0x8)
    class UOverlay* Overlay;                                                          // 0x0318 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0320 (size: 0x8)

    void ChangedError(bool IsError);
    void ChangedFocus(bool IsFocus);
    void Setup(FText Name, bool IsWarning, bool IsEmpty);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_LoadoutListItem(int32 EntryPoint);
}; // Size: 0x328

#endif
