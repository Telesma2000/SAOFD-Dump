#ifndef UE4SS_SDK_WBP_ChallengeItemDaily_HPP
#define UE4SS_SDK_WBP_ChallengeItemDaily_HPP

class UWBP_ChallengeItemDaily_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* WaitChange;                                               // 0x0308 (size: 0x8)
    class UBorder* Border_ButtonBG;                                                   // 0x0310 (size: 0x8)
    class UImage* Image_Change;                                                       // 0x0318 (size: 0x8)
    class UWBP_ChallengeItem_C* WBP_ChallengeItem;                                    // 0x0320 (size: 0x8)
    class UWBP_ChallengeItem_C* WBP_ChallengeItem_Clear;                              // 0x0328 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Daily;                                      // 0x0330 (size: 0x8)
    int32 Index;                                                                      // 0x0338 (size: 0x4)
    bool IsEnabled;                                                                   // 0x033C (size: 0x1)

    void ChangeFocus(bool IsFocus);
    void Setup(int32 Index, FText Title, int32 Count, int32 Max, int32 Reward, bool IsChanged);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ChallengeItemDaily(int32 EntryPoint);
}; // Size: 0x33D

#endif
