#ifndef UE4SS_SDK_WBP_MenuItemIcon_HPP
#define UE4SS_SDK_WBP_MenuItemIcon_HPP

class UWBP_MenuItemIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_BaseFrame;                                                      // 0x0280 (size: 0x8)
    class UImage* IMG_Icon;                                                           // 0x0288 (size: 0x8)
    class UImage* IMG_SpecialIcon;                                                    // 0x0290 (size: 0x8)
    class USizeBox* SIZE_IconSize;                                                    // 0x0298 (size: 0x8)
    FVector2D IconSize;                                                               // 0x02A0 (size: 0x10)
    ESGItemType ItemType;                                                             // 0x02B0 (size: 0x1)
    EVGWeaponDivision weaponType;                                                     // 0x02B1 (size: 0x1)
    EVGItemRarity Rarity;                                                             // 0x02B2 (size: 0x1)
    bool DisablePreConstSetIcon;                                                      // 0x02B3 (size: 0x1)

    void SetVisibleCelebrationItemIcon(bool IsVisible);
    void SetVisibleListItemIcon(bool IsVisible);
    void SetVisibleSpecialIcon(bool IsVisible);
    void SetIconRarity(EVGItemRarity Rarity);
    void SetBaseFrameColor(FLinearColor Color);
    void SetIconColor(FLinearColor Color);
    void SetMatelialAndColIcon(ESGInventoryMaterial Material, bool IsCol);
    void SetWeaponIcon(EVGWeaponDivision weapon, EVGItemRarity Rarity);
    void SetItemIcon(ESGItemType ItemType, EVGItemRarity Rarity);
    void SetIconByTexture(class UTexture2D* Texture, EVGItemRarity Rarity, ESGTalismanType TalismanType);
    void SetIcon(ESGItemType ItemType, EVGWeaponDivision weaponType, EVGItemRarity Rarity);
    void SetIconSize(FVector2D Size);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_MenuItemIcon(int32 EntryPoint);
}; // Size: 0x2B4

#endif
