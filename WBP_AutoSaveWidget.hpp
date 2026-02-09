#ifndef UE4SS_SDK_WBP_AutoSaveWidget_HPP
#define UE4SS_SDK_WBP_AutoSaveWidget_HPP

class UWBP_AutoSaveWidget_C : public USGAutoSaveWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_AutosaveIcon_C* WBP_AutosaveIcon;                                      // 0x0280 (size: 0x8)

    void StopSaveAnimation();
    void PlaySaveAnimation();
    void OnStartSaveAnimation();
    void ExecuteUbergraph_WBP_AutoSaveWidget(int32 EntryPoint);
}; // Size: 0x288

#endif
