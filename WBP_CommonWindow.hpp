#ifndef UE4SS_SDK_WBP_CommonWindow_HPP
#define UE4SS_SDK_WBP_CommonWindow_HPP

class UWBP_CommonWindow_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Comon_Close;                                         // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_Comon_Open;                                          // 0x0288 (size: 0x8)
    class UBackgroundBlur* BLUR_WindowBlur;                                           // 0x0290 (size: 0x8)
    class UNamedSlot* SLOT_Contents;                                                  // 0x0298 (size: 0x8)
    float WindowBlur;                                                                 // 0x02A0 (size: 0x4)
    FMargin ContetsPadding;                                                           // 0x02A4 (size: 0x10)
    bool StartClosed;                                                                 // 0x02B4 (size: 0x1)
    FWBP_CommonWindow_CWindowAnimationFinished WindowAnimationFinished;               // 0x02B8 (size: 0x10)
    void WindowAnimationFinished(class UWBP_CommonWindow_C* Sender, bool IsOpen);

    void SetWindowBlur(float BlurStrength);
    void SetContetsPadding(FMargin Padding);
    void Finished_A498C42C43D03C8C1168698B5F7E7406();
    void PreConstruct(bool IsDesignTime);
    void PlayOpenAndCloseAnim(bool IsOpen, float PlaySpeed);
    void Construct();
    void ExecuteUbergraph_WBP_CommonWindow(int32 EntryPoint);
    void WindowAnimationFinished__DelegateSignature(class UWBP_CommonWindow_C* Sender, bool IsOpen);
}; // Size: 0x2C8

#endif
