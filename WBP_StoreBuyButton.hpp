#ifndef UE4SS_SDK_WBP_StoreBuyButton_HPP
#define UE4SS_SDK_WBP_StoreBuyButton_HPP

class UWBP_StoreBuyButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UButton* Button;                                                            // 0x0308 (size: 0x8)
    class USizeBox* SizeBox_ButtonSize;                                               // 0x0310 (size: 0x8)
    class USizeBox* SizeBox_IconSize;                                                 // 0x0318 (size: 0x8)
    class UTextBlock* Text_Label;                                                     // 0x0320 (size: 0x8)
    class UTextBlock* Text_Num;                                                       // 0x0328 (size: 0x8)
    class UWidgetSwitcher* WS_Icon;                                                   // 0x0330 (size: 0x8)
    ESGStoreButtonType ButtonType;                                                    // 0x0338 (size: 0x1)
    FVector2D ButtonSize;                                                             // 0x0340 (size: 0x10)

    void SetWidgetSize(FVector2D Size);
    void Setup(FText price);
    void ChangeCursor(bool IsCursor);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_StoreBuyButton(int32 EntryPoint);
}; // Size: 0x350

#endif
