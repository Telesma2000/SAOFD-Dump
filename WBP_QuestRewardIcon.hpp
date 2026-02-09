#ifndef UE4SS_SDK_WBP_QuestRewardIcon_HPP
#define UE4SS_SDK_WBP_QuestRewardIcon_HPP

class UWBP_QuestRewardIcon_C : public UUserWidget
{
    class UBorder* BDR_Get;                                                           // 0x0278 (size: 0x8)
    class UImage* IMG_BG;                                                             // 0x0280 (size: 0x8)
    class UImage* IMG_Frame;                                                          // 0x0288 (size: 0x8)
    class UImage* IMG_Item;                                                           // 0x0290 (size: 0x8)

    void GetIcon(ESGItemType Item, EVGItemRarity Rarity, class UTexture2D* SkinIcon, class UTexture2D*& Icon);
    void Setup(ESGItemType ItemType, EVGItemRarity Rarity, class UTexture2D* Icon, bool IsGet);
}; // Size: 0x298

#endif
