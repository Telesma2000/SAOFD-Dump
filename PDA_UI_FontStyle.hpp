#ifndef UE4SS_SDK_PDA_UI_FontStyle_HPP
#define UE4SS_SDK_PDA_UI_FontStyle_HPP

class UPDA_UI_FontStyle_C : public UPrimaryDataAsset
{
    FSlateFontInfo Font;                                                              // 0x0030 (size: 0x58)
    FLinearColor FontColor;                                                           // 0x0088 (size: 0x10)

    void SetFontStyleForText(class UTextBlock* Text);
    void GetFontStyle(FSlateFontInfo& Font, FLinearColor& FontColor);
}; // Size: 0x98

#endif
