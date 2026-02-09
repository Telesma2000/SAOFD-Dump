#ifndef UE4SS_SDK_WBP_StoreContentsInfo_HPP
#define UE4SS_SDK_WBP_StoreContentsInfo_HPP

class UWBP_StoreContentsInfo_C : public USGStoreContentsInfo
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0710 (size: 0x8)
    class UHorizontalBox* HorizontalBox_ItemList;                                     // 0x0718 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x0720 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x0728 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x0730 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Information;                              // 0x0738 (size: 0x8)
    class UWidgetSwitcher* SW_Preview;                                                // 0x0740 (size: 0x8)
    class UTextBlock* Text_Gender;                                                    // 0x0748 (size: 0x8)
    class UTextBlock* Text_ItemName;                                                  // 0x0750 (size: 0x8)
    class UTextBlock* Text_ItemType;                                                  // 0x0758 (size: 0x8)
    class UTextBlock* Text_Rank_Num;                                                  // 0x0760 (size: 0x8)
    class UVGTextBlock* Text_Rarity;                                                  // 0x0768 (size: 0x8)
    class UTextBlock* TXT_CharacterName;                                              // 0x0770 (size: 0x8)
    class UWBP_ChangeCharacterArrowButton_C* WBP_ChangeCharacterArrowButton_L;        // 0x0778 (size: 0x8)
    class UWBP_ChangeCharacterArrowButton_C* WBP_ChangeCharacterArrowButton_R;        // 0x0780 (size: 0x8)
    class UWBP_CharacterPreview_C* WBP_CharacterPreview;                              // 0x0788 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0790 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow_1;                                    // 0x0798 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x07A0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x07A8 (size: 0x8)
    class UWBP_StoreBuyButton_C* WBP_StoreBuyButton_Medal;                            // 0x07B0 (size: 0x8)
    class UWBP_StoreBuyButton_C* WBP_StoreBuyButton_Ticket;                           // 0x07B8 (size: 0x8)

    void ConvertTag(FText Input, FText& Output);
    void SetupItemInfo(FString ItemId, FText Name, FText Jenre, FText gender, FText information, EVGItemRarity Rarity, ESGRewardItemType Type, EVGWeaponDivision division, bool IsVisibleSpecialIcon, bool IsCelebration);
    void ChangeCursorBuy(ESGStoreButtonType Type);
    void ChangeCursorItem(int32 Index);
    void ChangeToggle(int32 Index, bool On);
    void SetupPriceTicket(int32 Ticket);
    void SetupPriceMedal(FText price);
    void SetupItemList(TArray<FSGStoreContentsItemData>& itemList);
    void OnSetupItemData(const TArray<FSGStoreContentsItemData>& itemList);
    void OnSetupPriceMedal(const FText& price);
    void OnSetupPriceTicket(int32 Ticket);
    void OnSetupProductData(const FText& Name);
    void PreConstruct(bool IsDesignTime);
    void OnSetupItemInfo(FString ItemId, const FText& Name, const FText& Genre, const FText& gender, const FText& Infomation, EVGItemRarity Rarity, ESGRewardItemType Type, EVGWeaponDivision division, bool isEnableOverrideUltimateSkill, bool IsCelebration);
    void OnChangeCursorItem(int32 Index);
    void OnChangeCursorBuyButton(ESGStoreButtonType Type);
    void OnChangePreviewImage(class UTexture2D* Image);
    void OnShowPreviewModel();
    void OnChangeToggle(int32 Index, bool IsOn);
    void OnChangeCharacterName(const FText& Name, bool showArrow);
    void ExecuteUbergraph_WBP_StoreContentsInfo(int32 EntryPoint);
}; // Size: 0x7C0

#endif
