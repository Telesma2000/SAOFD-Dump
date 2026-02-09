#ifndef UE4SS_SDK_WBP_DailyButton_HPP
#define UE4SS_SDK_WBP_DailyButton_HPP

class UWBP_DailyButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class UImage* Image_ClockIcon;                                                    // 0x0310 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Unlock;                                           // 0x0318 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Weekly;                                           // 0x0320 (size: 0x8)
    bool IsLittleTimeLeft;                                                            // 0x0328 (size: 0x1)

    void ChangeFocus(bool IsFocus, bool IsSelected);
    void UpdateTime(FTimespan Time);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_DailyButton(int32 EntryPoint);
}; // Size: 0x329

#endif
