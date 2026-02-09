#ifndef UE4SS_SDK_WBP_BattlePassRewardItemBuyLevel_HPP
#define UE4SS_SDK_WBP_BattlePassRewardItemBuyLevel_HPP

class UWBP_BattlePassRewardItemBuyLevel_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* Image_BG;                                                           // 0x0280 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x0288 (size: 0x8)
    class UImage* Image_Item;                                                         // 0x0290 (size: 0x8)
    class USizeBox* SIZE_WidgetSize;                                                  // 0x0298 (size: 0x8)
    FVector2D WidgetSize;                                                             // 0x02A0 (size: 0x10)

    void SetWidgetSize(FVector2D Size);
    void Setup(class UTexture2D* Icon, EVGItemRarity Rarity);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_BattlePassRewardItemBuyLevel(int32 EntryPoint);
}; // Size: 0x2B0

#endif
