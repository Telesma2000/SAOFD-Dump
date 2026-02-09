#ifndef UE4SS_SDK_WBP_Signal_WheelParts_HPP
#define UE4SS_SDK_WBP_Signal_WheelParts_HPP

class UWBP_Signal_WheelParts_C : public UVGWidget
{
    class UImage* Image_Signal;                                                       // 0x04B8 (size: 0x8)
    FLinearColor UnselectColor;                                                       // 0x04C0 (size: 0x10)
    FLinearColor SelectColor;                                                         // 0x04D0 (size: 0x10)

    void SetImageSignalTexture(class UTexture2D* Texture);
    void SetVisibileItem(bool is_visible);
    void ChangeSelect(bool IsSelect);
}; // Size: 0x4E0

#endif
