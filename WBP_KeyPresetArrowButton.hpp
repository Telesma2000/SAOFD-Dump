#ifndef UE4SS_SDK_WBP_KeyPresetArrowButton_HPP
#define UE4SS_SDK_WBP_KeyPresetArrowButton_HPP

class UWBP_KeyPresetArrowButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* ArrowImage;                                                         // 0x0308 (size: 0x8)
    bool isLeft;                                                                      // 0x0310 (size: 0x1)

    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_KeyPresetArrowButton(int32 EntryPoint);
}; // Size: 0x311

#endif
