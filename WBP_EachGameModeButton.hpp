#ifndef UE4SS_SDK_WBP_EachGameModeButton_HPP
#define UE4SS_SDK_WBP_EachGameModeButton_HPP

class UWBP_EachGameModeButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_Frame;                                                      // 0x0308 (size: 0x8)
    class USizeBox* SizeBox_Bonus;                                                    // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock_GameMode;                                             // 0x0318 (size: 0x8)
    FVGTextSymbol TextID;                                                             // 0x0320 (size: 0x8)
    bool ColorEnable;                                                                 // 0x0328 (size: 0x1)

    void SetBonus(bool isShow);
    void ChangeColor(bool IsEnabled);
    void ChangeText(FText Text);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_EachGameModeButton(int32 EntryPoint);
}; // Size: 0x329

#endif
