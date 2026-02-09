#ifndef UE4SS_SDK_WBP_EachSpecialEffectRow_HPP
#define UE4SS_SDK_WBP_EachSpecialEffectRow_HPP

class UWBP_EachSpecialEffectRow_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_SelectCursor;                                                   // 0x0308 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Percent;                                                    // 0x0318 (size: 0x8)
    class UTextBlock* TXT_Rate;                                                       // 0x0320 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0328 (size: 0x8)

    void Setup(FSGCharacterCustomizeTotalStatusSpecialEffectData data);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_EachSpecialEffectRow(int32 EntryPoint);
}; // Size: 0x330

#endif
