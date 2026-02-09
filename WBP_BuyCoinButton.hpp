#ifndef UE4SS_SDK_WBP_BuyCoinButton_HPP
#define UE4SS_SDK_WBP_BuyCoinButton_HPP

class UWBP_BuyCoinButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Cursor;                                                         // 0x0308 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0310 (size: 0x8)

    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BuyCoinButton(int32 EntryPoint);
}; // Size: 0x318

#endif
