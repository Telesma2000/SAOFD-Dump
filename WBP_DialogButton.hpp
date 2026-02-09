#ifndef UE4SS_SDK_WBP_DialogButton_HPP
#define UE4SS_SDK_WBP_DialogButton_HPP

class UWBP_DialogButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class USizeBox* SIZE_ButtonSize;                                                  // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Button;                                                     // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    FText ButtonText;                                                                 // 0x0328 (size: 0x18)
    class UPDA_UI_ButtonStyle_C* ButtonStyleAsset;                                    // 0x0340 (size: 0x8)
    FVGTextSymbol ButtonTextId;                                                       // 0x0348 (size: 0x8)
    FVector2D ButtonSize;                                                             // 0x0350 (size: 0x10)

    void SetButtonSIze(FVector2D ButtonSize);
    void SetText(FText Text);
    void ChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_DialogButton(int32 EntryPoint);
}; // Size: 0x360

#endif
