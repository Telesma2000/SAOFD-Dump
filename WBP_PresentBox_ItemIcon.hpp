#ifndef UE4SS_SDK_WBP_PresentBox_ItemIcon_HPP
#define UE4SS_SDK_WBP_PresentBox_ItemIcon_HPP

class UWBP_PresentBox_ItemIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_Acquired_BG;                                                    // 0x0280 (size: 0x8)
    class UImage* IMG_Acquired_Check;                                                 // 0x0288 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0290 (size: 0x8)
    class UImage* IMG_Frame;                                                          // 0x0298 (size: 0x8)
    class UImage* IMG_ItemIcon;                                                       // 0x02A0 (size: 0x8)
    class UImage* IMG_Select_Dialog;                                                  // 0x02A8 (size: 0x8)
    class UImage* IMG_Select_Normal;                                                  // 0x02B0 (size: 0x8)
    class UScaleBox* SCL_ItemIcon;                                                    // 0x02B8 (size: 0x8)
    class USizeBox* SIZE_IconSize;                                                    // 0x02C0 (size: 0x8)
    class UTextBlock* TXT_Num;                                                        // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WS_IconType;                                               // 0x02D0 (size: 0x8)
    class UWidgetSwitcher* WS_SelectImageType;                                        // 0x02D8 (size: 0x8)
    double IconSize;                                                                  // 0x02E0 (size: 0x8)
    EVGItemRarity Rarity;                                                             // 0x02E8 (size: 0x1)
    FWBP_PresentBox_ItemIcon_CEventDispatcher_HoverIcon EventDispatcher_HoverIcon;    // 0x02F0 (size: 0x10)
    void EventDispatcher_HoverIcon(int32 Index);
    int32 NumIndex;                                                                   // 0x0300 (size: 0x4)
    ESGRewardItemType ItemType;                                                       // 0x0304 (size: 0x1)
    bool IsUndefined;                                                                 // 0x0305 (size: 0x1)

    void SetHitIcon(bool is_hit_icon);
    void SetNumIndex(int32 Index);
    void SetSelectType(int32 Index);
    void SetSelect(bool IsSelect);
    void SetWhetherItemHasAcquired(bool IsAcquired);
    void SetIconNumVisibility(bool isShow);
    void SetIconRarity(EVGItemRarity Rarity);
    void SetIconTexture(FMargin Padding, ESGRewardItemType Type, FString ID, int32 reward_num);
    void SetIconSize(double Size);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_WBP_PresentBox_ItemIcon(int32 EntryPoint);
    void EventDispatcher_HoverIcon__DelegateSignature(int32 Index);
}; // Size: 0x306

#endif
