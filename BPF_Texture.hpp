#ifndef UE4SS_SDK_BPF_Texture_HPP
#define UE4SS_SDK_BPF_Texture_HPP

class UBPF_Texture_C : public UBlueprintFunctionLibrary
{

    void GetCharaRankRewardTextureFromCharaUnique(EVGCharaUnique CharaUnique, FSGCharacterRankUpRewardBP data, class UObject* __WorldContext, TArray<class UTexture2D*>& Rewards);
    void SetCharacterArrow(EVGCharaUnique CharaUnique, class UObject* __WorldContext, class UTexture2D*& NewParam);
    void GetCharaRankRewardTexture_ForRankUpper(EVGCharaUnique CharaUnique, TArray<FSGCharacterRankUpRewardBP>& data, class UObject* __WorldContext, TArray<class UTexture2D*>& Rewards);
    void FindStoreContentsInfoIconTexture(FString ItemId, ESGRewardItemType ItemType, EVGWeaponDivision division, class UObject* __WorldContext, class UTexture2D*& Icon);
    void FindUndefinedPreviewIconTexture(EVGItemCategory Category, EVGItemRarity Rarity, class UTexture2D* ForceIcon, class UObject* __WorldContext, class UTexture2D*& Icon);
    void GetItemIconTextureByItemCategory(ESGItemType ItemType, class UObject* __WorldContext, class UTexture2D*& Texture);
    void FindCosmosRewardIcon(ESGRewardItemType Type, EVGWeaponDivision weapon_division, FString ID, class UObject* __WorldContext, class UTexture2D*& Texture);
    void GetCharaResultIcon(EVGCharaUnique CharaUnique, class UObject* __WorldContext, class UTexture2D*& IconTexture);
    void FindRarityMaterialIconTexture(EVGItemRarity Rare, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindBattlePassRewardIconTexture(FString ID, ESGBattlePassRewardItemType Type, EVGWeaponDivision division, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void SetCharacterRoleIcon(ESGCharaRole Index, class UObject* __WorldContext, class UTexture2D*& Texture);
    void GetCharaRankRewardTexture(int32 rank, class UObject* __WorldContext, TArray<class UTexture2D*>& Rewards);
    void GetClothIconTexture(FSGClothDataRow& ClothDataRow, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindUndefinedCategoryIconTexture(EVGItemCategory ItemCategory, EVGItemRarity Rarity, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindDefinedCategoryIconTexture(EVGItemCategory ItemCategory, EVGWeaponDivision division, EVGItemRarity Rarity, EVGCharaUnique CharaUnique, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindWeaponIconTexture(EVGWeaponDivision division, EVGCharaUnique CharaUnique, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindRarityWeaponIconTexture(EVGItemRarity Rarity, class UObject* __WorldContext, class UTexture2D*& Texture2D);
    void FindRarityAccessoriesIconTexture(EVGItemRarity Rarity, class UObject* __WorldContext, class UTexture2D*& Texture2D);
}; // Size: 0x28

#endif
