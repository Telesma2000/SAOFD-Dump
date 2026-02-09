#ifndef UE4SS_SDK_WBP_BattlePassReward_HPP
#define UE4SS_SDK_WBP_BattlePassReward_HPP

class UWBP_BattlePassReward_C : public USGBattlePassRewardWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05B0 (size: 0x8)
    class UImage* IMG_Icon;                                                           // 0x05B8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x05C0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x05C8 (size: 0x8)
    class UTextBlock* TextBlock_Gender;                                               // 0x05D0 (size: 0x8)
    class UTextBlock* TextBlock_Infomation;                                           // 0x05D8 (size: 0x8)
    class UTextBlock* TextBlock_ItemName;                                             // 0x05E0 (size: 0x8)
    class UTextBlock* TextBlock_ItemType;                                             // 0x05E8 (size: 0x8)
    class UTextBlock* TextBlock_Rank;                                                 // 0x05F0 (size: 0x8)
    class UTextBlock* TextBlock_Rarity;                                               // 0x05F8 (size: 0x8)
    class UTextBlock* TXT_CharacterName;                                              // 0x0600 (size: 0x8)
    class UWBP_ChangeCharacterArrowButton_C* WBP_ChangeCharacterArrowButton_L;        // 0x0608 (size: 0x8)
    class UWBP_ChangeCharacterArrowButton_C* WBP_ChangeCharacterArrowButton_R;        // 0x0610 (size: 0x8)
    class UWBP_CharacterPreview_C* WBP_CharacterPreview;                              // 0x0618 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0620 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0628 (size: 0x8)
    class UWidgetSwitcher* WS_Preview;                                                // 0x0630 (size: 0x8)
    FWBP_BattlePassReward_COnUpdatePreviewCharacterDispatcher OnUpdatePreviewCharacterDispatcher; // 0x0638 (size: 0x10)
    void OnUpdatePreviewCharacterDispatcher(EVGCharaUnique uid);
    FWBP_BattlePassReward_COnDragPreviewImageDispatcher OnDragPreviewImageDispatcher; // 0x0648 (size: 0x10)
    void OnDragPreviewImageDispatcher(FVector2D difference);

    void Setup Preview Image(ESGBattlePassRewardItemType ImageType, class UTexture2D* Texture);
    void Setup(FString ID, FText Name, FText Infomation, ESGBattlePassRewardItemType Type, EVGWeaponDivision division, EVGAvatarItemGender gender, FText Tier, EVGItemRarity Rarity, int32 Num);
    void Construct();
    void OnUpdateCharacterName(FString Name);
    void OnUpdatePreviewCharacter(EVGCharaUnique uid);
    void OnSetupRewardData(FString ID, const FText& Name, const FText& information, ESGBattlePassRewardItemType Type, EVGWeaponDivision division, EVGAvatarItemGender gender, const FText& Tier, EVGItemRarity Rarity, int32 Num);
    void OnDragCursor(FVector2D difference);
    void OnSetupEnabledArrowButton(bool IsEnabled);
    void ExecuteUbergraph_WBP_BattlePassReward(int32 EntryPoint);
    void OnDragPreviewImageDispatcher__DelegateSignature(FVector2D difference);
    void OnUpdatePreviewCharacterDispatcher__DelegateSignature(EVGCharaUnique uid);
}; // Size: 0x658

#endif
