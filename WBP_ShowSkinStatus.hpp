#ifndef UE4SS_SDK_WBP_ShowSkinStatus_HPP
#define UE4SS_SDK_WBP_ShowSkinStatus_HPP

class UWBP_ShowSkinStatus_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UTextBlock* TextBlock_Status;                                               // 0x0280 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0288 (size: 0x8)

    void ChangeStatus(bool IsOn);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ShowSkinStatus(int32 EntryPoint);
}; // Size: 0x290

#endif
