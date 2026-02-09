#ifndef UE4SS_SDK_WBP_HomePlayButton_HPP
#define UE4SS_SDK_WBP_HomePlayButton_HPP

class UWBP_HomePlayButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class USGInputButtonImage* SGInputButton;                                         // 0x0308 (size: 0x8)
    class USizeBox* SIZE_ButtonSize;                                                  // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock;                                                      // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    class UWidgetSwitcher* WS_Base;                                                   // 0x0328 (size: 0x8)
    FName ButtonName;                                                                 // 0x0330 (size: 0x8)
    FName CancelButtonName;                                                           // 0x0338 (size: 0x8)
    FVGTextSymbol TextID;                                                             // 0x0340 (size: 0x8)
    FVector2D ButtonSize;                                                             // 0x0348 (size: 0x10)
    FVGTextSymbol CurrentText;                                                        // 0x0358 (size: 0x8)

    void ReloadText();
    void SetCancelMode(bool IsCancel);
    void SetText(FVGTextSymbol TextSymbol);
    void FocusOut();
    void FocusIn();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomePlayButton(int32 EntryPoint);
}; // Size: 0x360

#endif
