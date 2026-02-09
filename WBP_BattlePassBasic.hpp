#ifndef UE4SS_SDK_WBP_BattlePassBasic_HPP
#define UE4SS_SDK_WBP_BattlePassBasic_HPP

class UWBP_BattlePassBasic_C : public USGBattlePassBaseWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05B0 (size: 0x8)
    class UImage* Image_PreviewImage;                                                 // 0x05B8 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x05C0 (size: 0x8)
    class UImage* IMG_ScrollBarLine_Shadow;                                           // 0x05C8 (size: 0x8)
    class UVGScrollBox* VGSCROLL_RewardList;                                          // 0x05D0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RewardName;                                       // 0x05D8 (size: 0x8)
    class UVGTextBlock* VGTXT_RewardGender;                                           // 0x05E0 (size: 0x8)
    class UVGTextBlock* VGTXT_RewardType;                                             // 0x05E8 (size: 0x8)
    class UWBP_BattlePassInfomation_C* WBP_BattlePassInfomation;                      // 0x05F0 (size: 0x8)
    class UWBP_BattlePassLevelInfomation_C* WBP_BattlePassLevelInfomation;            // 0x05F8 (size: 0x8)
    class UWBP_CharacterPreview_C* WBP_CharacterPreview;                              // 0x0600 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0608 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0610 (size: 0x8)
    class UWidgetSwitcher* WS_Preview;                                                // 0x0618 (size: 0x8)
    FWBP_BattlePassBasic_COnChangeCursorBattlePassRewardDispatcher OnChangeCursorBattlePassRewardDispatcher; // 0x0620 (size: 0x10)
    void OnChangeCursorBattlePassRewardDispatcher(FSGBattlePassRewardData data);
    TArray<class UWBP_BattlePassRewardItem_C*> itemList;                              // 0x0630 (size: 0x10)
    TArray<FSGBattlePassRewardData> RewardDatas;                                      // 0x0640 (size: 0x10)
    FWBP_BattlePassBasic_COnClickedRewardItemDispatcher OnClickedRewardItemDispatcher; // 0x0650 (size: 0x10)
    void OnClickedRewardItemDispatcher(FSGBattlePassRewardData data);

    ESlateVisibility GetScrollBarVisibility();
    void UpdateGauge(int32 CurrentLevel, int32 CurrentExp, int32 MaxExp);
    void Scroll(bool isUp, double delta_time);
    void Setup Preview Image(ESGBattlePassRewardItemType ImageType, class UTexture2D* Texture);
    void ChangeHoveredItem(int32 Index);
    void Setup Preview Infomation(FString ID, FText Name, ESGBattlePassRewardItemType Type, EVGWeaponDivision division, EVGAvatarItemGender gender, EVGItemRarity Rarity, int32 Num);
    int32 GetScrollBoxIndex();
    void ClickedItemButton(int32 Index);
    void CreateRewards(TArray<FSGBattlePassRewardData>& RewardDatas, int32 currentTier, int32 CurrentExp, int32 ExpMax);
    float GetScrollOffset();
    void SetScrollIndex(int32 Index);
    void UpdateCursor(FSGScrollParameter Parameter);
    void UpdateScroll(FSGScrollParameter Parameter);
    void Construct();
    void OnCreateRewardItemList(const TArray<FSGBattlePassRewardData>& List, int32 currentTier, int32 currentPoint, int32 PointMax);
    void OnUpdateScroll(FSGScrollParameter ScrollParameter);
    void OnUpdateCursor(FSGScrollParameter ScrollParameter);
    void SetBattlePassLevel(const FText& Level, int32 currentPoint, int32 NextPoint);
    void PreConstruct(bool IsDesignTime);
    void OnScroll(bool isUp, float DeltaTime);
    void OnUpdateIsEnabledBuyLevelButton(bool IsEnabled);
    void OnUpdateRewardItemList(const TArray<FSGBattlePassRewardData>& List);
    void ExecuteUbergraph_WBP_BattlePassBasic(int32 EntryPoint);
    void OnClickedRewardItemDispatcher__DelegateSignature(FSGBattlePassRewardData data);
    void OnChangeCursorBattlePassRewardDispatcher__DelegateSignature(FSGBattlePassRewardData data);
}; // Size: 0x660

#endif
