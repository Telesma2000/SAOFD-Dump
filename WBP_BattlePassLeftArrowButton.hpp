#ifndef UE4SS_SDK_WBP_BattlePassLeftArrowButton_HPP
#define UE4SS_SDK_WBP_BattlePassLeftArrowButton_HPP

class UWBP_BattlePassLeftArrowButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Arrow;                                                        // 0x0308 (size: 0x8)

    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BattlePassLeftArrowButton(int32 EntryPoint);
}; // Size: 0x310

#endif
