#ifndef UE4SS_SDK_WBP_BattlePassRightArrowButton_HPP
#define UE4SS_SDK_WBP_BattlePassRightArrowButton_HPP

class UWBP_BattlePassRightArrowButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Arrow;                                                        // 0x0308 (size: 0x8)

    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BattlePassRightArrowButton(int32 EntryPoint);
}; // Size: 0x310

#endif
