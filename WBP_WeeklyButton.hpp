#ifndef UE4SS_SDK_WBP_WeeklyButton_HPP
#define UE4SS_SDK_WBP_WeeklyButton_HPP

class UWBP_WeeklyButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0308 (size: 0x8)
    class UTextBlock* TXT_Lock;                                                       // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Unlock;                                                     // 0x0318 (size: 0x8)
    class UWidgetSwitcher* WS_Lock;                                                   // 0x0320 (size: 0x8)
    ESGChallengeType Weekly;                                                          // 0x0328 (size: 0x1)
    FLinearColor TextColor_Focus;                                                     // 0x032C (size: 0x10)
    FLinearColor TextColor_Unfocus;                                                   // 0x033C (size: 0x10)

    void ChangeForcus(bool IsFocus, bool IsSelected);
    void UpdateUnlockTime(FText Text);
    void Setup(bool IsEnabled, ESGChallengeType Type, FText Text, int32 ClearCount, int32 maxCount);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_WeeklyButton(int32 EntryPoint);
}; // Size: 0x34C

#endif
