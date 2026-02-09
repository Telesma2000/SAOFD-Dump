#ifndef UE4SS_SDK_WBP_SortListButton_HPP
#define UE4SS_SDK_WBP_SortListButton_HPP

class UWBP_SortListButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_FocusImage;                                                    // 0x0308 (size: 0x8)
    class USizeBox* SIZE_ButtonSize;                                                  // 0x0310 (size: 0x8)
    class UTextBlock* TXT_CurrentSort;                                                // 0x0318 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0320 (size: 0x8)
    FVector2D ButtonSize;                                                             // 0x0328 (size: 0x10)
    FVector2D ButtonMaxSize;                                                          // 0x0338 (size: 0x10)
    FVector2D ButtonMinSize;                                                          // 0x0348 (size: 0x10)

    void SetButtonMinAndMaxSize(FVector2D ButtonMaxSize, FVector2D ButtonMinSize);
    void SetButtonSIze(FVector2D Size);
    void SetSortName(FText Name);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_SortListButton(int32 EntryPoint);
}; // Size: 0x358

#endif
