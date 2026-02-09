#ifndef UE4SS_SDK_PDA_UI_ButtonStyle_HPP
#define UE4SS_SDK_PDA_UI_ButtonStyle_HPP

class UPDA_UI_ButtonStyle_C : public UPrimaryDataAsset
{
    FSlateBrush Normal;                                                               // 0x0030 (size: 0xD0)
    FSlateBrush Selected;                                                             // 0x0100 (size: 0xD0)
    FSlateBrush Hovered;                                                              // 0x01D0 (size: 0xD0)
    FSlateBrush disable;                                                              // 0x02A0 (size: 0xD0)

    void GetBorderBrushByBool(bool IsFocus, bool IsSelected, FSlateBrush& Brush);
    void GetImageBrushByBool(bool IsSelect, bool IsEnabled, FSlateBrush& Brush);
    void GetButtonStyleByBool(bool IsSelect, FButtonStyle& ButtonStyle);
    void GetImageBrushByEnum(ESGListViewItemStyle SelectType, FSlateBrush& Brush);
    void GetButtonStyleByEnum(ESGListViewItemStyle SelectType, FButtonStyle& ButtonStyle);
}; // Size: 0x370

#endif
