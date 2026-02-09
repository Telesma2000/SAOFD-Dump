#ifndef UE4SS_SDK_BPFL_UI_Common_HPP
#define UE4SS_SDK_BPFL_UI_Common_HPP

class UBPFL_UI_Common_C : public UBlueprintFunctionLibrary
{

    void GetTalismanTypeColor(ESGTalismanType TalismanType, class UObject* __WorldContext, FLinearColor& Color);
    void CompareTwoValues(Int)(int32 A, int32 B, class UObject* __WorldContext, int32& Max, int32& Min);
    void CompareTwoValues(Float)(double A, double B, class UObject* __WorldContext, double& Max, double& Min);
    void GetLangauge(const class UObject* Context, class UObject* __WorldContext, FString& LangTag);
    void Get Special Effects Color(bool IsHighLevel, bool IsLegendary, bool IsOmega, class UObject* __WorldContext, FLinearColor& Color);
    void GetBorderStyleByBool(class UPDA_UI_ButtonStyle_C* DataAsset, bool IsFocus, bool IsSelected, class UObject* __WorldContext, FSlateBrush& Brush);
    void SetFocusWidgetScrollOffsetForScrollBox(class UScrollBox* scroll_box, bool is_up, double delta_time, class UObject* __WorldContext);
    void Set Focus Widget Scroll Offset(class UVGScrollBox* scroll_box, bool is_up, double delta_time, class UObject* __WorldContext);
    void SetSizeBoxWithMax&MinHeight(class USizeBox* SizeBox, double Max, double Min, class UObject* __WorldContext);
    void SetSizeBoxWithMax&MinWidth(class USizeBox* SizeBox, double Max, double Min, class UObject* __WorldContext);
    void UpdateImageTextSize(class UImage* Image, FVector2D Scale, class UObject* __WorldContext);
    void GetTextureSizeFromBrush(FSlateBrush Brush, class UObject* __WorldContext, FVector2D& Size);
    void ConvertRowAndColumnToIndex(int32 Row, int32 column, int32 MaxColumn, class UObject* __WorldContext, int32& Index);
    int32 ClampBelow(Int)(int32 Value, int32 Min, class UObject* __WorldContext);
    int32 ClampOver(Int)(int32 Value, int32 Max, class UObject* __WorldContext);
    void ConvertIndexToRowAndColumn(int32 Index, int32 MaxColumn, class UObject* __WorldContext, int32& Row, int32& column);
    void SetTextWithOverrideFontStyle(class UTextBlock* Text, bool IsOverrideFontSize, int32 FontSize, bool IsOverrideOutlineSize, int32 OutlineSize, bool IsOverrideOutlineColor, FLinearColor OutlineColor, class UObject* __WorldContext);
    void OverrideOutlineColor(FSlateFontInfo Font, FLinearColor OverrideOutlineColor, class UObject* __WorldContext, FSlateFontInfo& Return);
    void OverrideOutlineSize(FSlateFontInfo Font, int32 OverrideOutlineSize, class UObject* __WorldContext, FSlateFontInfo& Return);
    double ClampBelow(Float)(double Value, double Min, class UObject* __WorldContext);
    double ClampOver(Float)(double Value, double Max, class UObject* __WorldContext);
    void FitBrushSizeToTextureSize(class UImage* Image, FVector2D Scale, class UObject* __WorldContext);
    ESlateVisibility GetScrollBarVisibility_VG(class UVGScrollBox* ScrollBox, class UObject* __WorldContext);
    ESlateVisibility GetScrollBarVisibility(class UScrollBox* ScrollBox, class UObject* __WorldContext);
    void OverrideFontSize(FSlateFontInfo Font, int32 OverrideSize, class UObject* __WorldContext, FSlateFontInfo& Return);
    void SetFontSize_VOS(class UVGTextBlock* VOSText, int32 FontSize, class UObject* __WorldContext);
    void SetFontSize(class UTextBlock* Text, int32 FontSize, class UObject* __WorldContext);
    void SetTextFontStyle(class UTextBlock* Text, class UPDA_UI_FontStyle_C* FontStyle, class UObject* __WorldContext);
    void UpdateScrollBackgroundImage_VG(class UWidget* BackImage, class UVGScrollBox* VOSScrollBox, class UObject* __WorldContext);
    void UpdateScrollBackgroundImage(class UWidget* BackImage, class UScrollBox* ScrollBox, class UObject* __WorldContext);
    void SetSizeBoxWithMax&Min(class USizeBox* SizeBox, FVector2D MaxSize, FVector2D MinSize, class UObject* __WorldContext);
    void SetSizeBoxWithHeight(class USizeBox* SizeBox, double Width, class UObject* __WorldContext);
    void SetSizeBoxWithWidth(class USizeBox* SizeBox, double Width, class UObject* __WorldContext);
    void SetSizeBox(class USizeBox* SizeBox, FVector2D Size, class UObject* __WorldContext);
    void GetRarityColor(EVGItemRarity Rarity, class UObject* __WorldContext, FLinearColor& Color);
    void GetHPCategoryFromValue(double Rate, class UObject* __WorldContext, ESGHpCategory& Category);
    void FlooredModulo(Integer)(int32 A, int32 B, class UObject* __WorldContext, int32& Return);
    void FlooredModulo(Float)(double A, double B, class UObject* __WorldContext, double& Return);
    void GetHPGaugeColor(double Rate, class UObject* __WorldContext, FLinearColor& Color);
    void GetPartyColor(int32 PartyIndex, class UObject* __WorldContext, FLinearColor& PartyColor);
    void GetRootTabFontAppearanceByEnum(const FSlateFontInfo InFont, ESGListViewItemStyle SelectType, class UObject* __WorldContext, FLinearColor& FontColor, FSlateFontInfo& OutFont);
    void GetRootTabFontAppearanceByBool(FSlateFontInfo InFont, bool IsSelect, class UObject* __WorldContext, FLinearColor& FontColor, FSlateFontInfo& OutFont);
    void GetImageBrushByBool(class UPDA_UI_ButtonStyle_C* DataAsset, bool IsSelect, bool IsEnable, class UObject* __WorldContext, FSlateBrush& Brush);
    void GetSelectedFontColorByEnum(ESGListViewItemStyle SelectType, class UObject* __WorldContext, FLinearColor& Color);
    void GetSelectedFontColorByBool(bool IsSelect, class UObject* __WorldContext, FLinearColor& Color);
    void GetImageBrushByEnum(class UPDA_UI_ButtonStyle_C* DataAsset, ESGListViewItemStyle SelectType, class UObject* __WorldContext, FSlateBrush& Brush);
    void GetButtonStyleByBool(class UPDA_UI_ButtonStyle_C* DataAsset, bool IsSelect, class UObject* __WorldContext, FButtonStyle& ButtonStyle);
    void GetButtonStyleByEnum(class UPDA_UI_ButtonStyle_C* DataAsset, ESGListViewItemStyle SelectType, class UObject* __WorldContext, FButtonStyle& ButtonStyle);
}; // Size: 0x28

#endif
