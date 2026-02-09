#ifndef UE4SS_SDK_WBP_BattlePassAddLevelButton_HPP
#define UE4SS_SDK_WBP_BattlePassAddLevelButton_HPP

class UWBP_BattlePassAddLevelButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0308 (size: 0x8)
    class USizeBox* SIZE_ButtonSize;                                                  // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0318 (size: 0x8)
    int32 Value;                                                                      // 0x0320 (size: 0x4)
    FVector2D ButtonSize;                                                             // 0x0328 (size: 0x10)

    void ChangeFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BattlePassAddLevelButton(int32 EntryPoint);
}; // Size: 0x338

#endif
