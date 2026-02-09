#ifndef UE4SS_SDK_WBP_SelectLuckBoosterButton_HPP
#define UE4SS_SDK_WBP_SelectLuckBoosterButton_HPP

class UWBP_SelectLuckBoosterButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_ButtonBase;                                                     // 0x0308 (size: 0x8)
    class UImage* IMG_Focus;                                                          // 0x0310 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x0318 (size: 0x8)
    class UTextBlock* TXT_LuckBoooster;                                               // 0x0320 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0328 (size: 0x8)
    class UWidgetSwitcher* WS_Base;                                                   // 0x0330 (size: 0x8)

    void FocusOut();
    void FocusIn();
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_SelectLuckBoosterButton(int32 EntryPoint);
}; // Size: 0x338

#endif
