#ifndef UE4SS_SDK_WBP_OptionTitle_HPP
#define UE4SS_SDK_WBP_OptionTitle_HPP

class UWBP_OptionTitle_C : public USGOptionTitle
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x02B0 (size: 0x8)
    class UVGTextBlock* VGTextBlockLabel;                                             // 0x02B8 (size: 0x8)

    void PreConstruct(bool IsDesignTime);
    void OnSetTitleTextID(const FText& TextID);
    void ExecuteUbergraph_WBP_OptionTitle(int32 EntryPoint);
}; // Size: 0x2C0

#endif
