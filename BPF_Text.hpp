#ifndef UE4SS_SDK_BPF_Text_HPP
#define UE4SS_SDK_BPF_Text_HPP

class UBPF_Text_C : public UBlueprintFunctionLibrary
{

    void GetDownGaugeRateFontStyle(double Rate, class UObject* __WorldContext, FSlateFontInfo& Font);
    void GetRarityText(EVGItemRarity Rarity, class UObject* __WorldContext, FText& Text);
    void SetPlayerCardDrawOrderText(bool is_back, bool is_frame_or_chara, bool is_chara1, class UObject* __WorldContext, FText& Text);
    void SetPlayerCardDialogText(ESGPlayerCardEquipCursor Type, class UObject* __WorldContext, FText& Text);
    void SetGenerateItem(ESGGenerateItemSelectBar SelectBar, class UObject* __WorldContext, FText& textName);
    void SetCharacterRole(ESGCharaRole charaRole, class UObject* __WorldContext, FText& Text);
}; // Size: 0x28

#endif
