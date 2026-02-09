#ifndef UE4SS_SDK_BPF_UIStyle_HPP
#define UE4SS_SDK_BPF_UIStyle_HPP

class UBPF_UIStyle_C : public UBlueprintFunctionLibrary
{

    void GetListItemStyle_ArchiveHomeEvent(bool IsSelect, bool IsHomeEvent, class UObject* __WorldContext, FButtonStyle& Return);
    void GetRarityTexture(EVGItemRarity Rarity, class UObject* __WorldContext, class UTexture2D*& BG, class UTexture2D*& Frame);
    void SetFontSize(class UTextBlock* TextObject, double MaxSize, class UFont* FontFamily, FName Typeface, int32 FontSize, int32 LetterSpacing, class UObject* __WorldContext);
    void GetOptionListButtonStyle(bool IsFocus, class UObject* __WorldContext, FButtonStyle& style);
    void GetOptionItemColor(bool IsFocus, class UObject* __WorldContext, FSlateColor& Item, FSlateColor& Text);
    void GetHomeContentsBGColor(int32 Tier, class UObject* __WorldContext, FSlateColor& Color);
    void GetChallengeWeeklyButtonStyle(bool IsEnabled, bool IsFocus, class UObject* __WorldContext, FButtonStyle& ButtonStyle);
    void GetChallengeListButtonStyle(bool IsEnabled, bool IsFocus, bool IsHoverd, class UObject* __WorldContext, FButtonStyle& ButtonStyle);
    void GetQuestListButtonStyle(bool IsFocus, class UObject* __WorldContext, FButtonStyle& Button);
    void GetMaterialColor(ESGInventoryMaterial Material, class UObject* __WorldContext, class UTexture2D*& Icon, FSlateColor& slate_color, class UTexture2D*& Frame);
    void Get Dialog Button Style(bool IsSelect, class UObject* __WorldContext, FButtonStyle& style);
    void GetPlatoonColor(int32 Index, class UObject* __WorldContext, FLinearColor& Color);
    void Get Rarity Color(EVGItemRarity Rarity, class UObject* __WorldContext, FLinearColor& Color);
    void GetSortListStyle_UnSelect(class UObject* __WorldContext, FButtonStyle& RetStyle);
    void GetSortListStyle_Select(class UObject* __WorldContext, FButtonStyle& RetStyle);
    void GetMenuButtonStyle_Unselect(class UObject* __WorldContext, bool& RetStyle);
    void GetMenuButtonStyle(class UObject* __WorldContext, FButtonStyle& RetStyle);
    void GetEquipButtonStyle_Unselect(class UObject* __WorldContext, FButtonStyle& RetStyle);
    void GetEquipButtonStyle_Select(class UObject* __WorldContext, FButtonStyle& RetStyle);
    void GetListItemStyle_Equip(bool IsSelect, bool EnableDecide, bool Equipped, class UObject* __WorldContext, FButtonStyle& Return);
    void GetListItemStyle(ESGListViewItemStyle StyleType, class UObject* __WorldContext, FSlateBrush& RetStyle);
}; // Size: 0x28

#endif
