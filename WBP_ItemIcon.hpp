#ifndef UE4SS_SDK_WBP_ItemIcon_HPP
#define UE4SS_SDK_WBP_ItemIcon_HPP

class UWBP_ItemIcon_C : public UUserWidget
{
    class UImage* Image_BG;                                                           // 0x0278 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x0280 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x0288 (size: 0x8)

    void Setup(class UTexture2D* Icon, EVGItemRarity Rarity);
}; // Size: 0x290

#endif
