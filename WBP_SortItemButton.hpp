#ifndef UE4SS_SDK_WBP_SortItemButton_HPP
#define UE4SS_SDK_WBP_SortItemButton_HPP

class UWBP_SortItemButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0308 (size: 0x8)
    class UTextBlock* TXT_SortName;                                                   // 0x0310 (size: 0x8)
    FVGTextSymbol TextID;                                                             // 0x0318 (size: 0x8)

    void GetSortName(FText& Text);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_SortItemButton(int32 EntryPoint);
}; // Size: 0x320

#endif
