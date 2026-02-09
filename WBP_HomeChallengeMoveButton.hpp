#ifndef UE4SS_SDK_WBP_HomeChallengeMoveButton_HPP
#define UE4SS_SDK_WBP_HomeChallengeMoveButton_HPP

class UWBP_HomeChallengeMoveButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image;                                                              // 0x0308 (size: 0x8)

    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomeChallengeMoveButton(int32 EntryPoint);
}; // Size: 0x310

#endif
