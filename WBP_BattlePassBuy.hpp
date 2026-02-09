#ifndef UE4SS_SDK_WBP_BattlePassBuy_HPP
#define UE4SS_SDK_WBP_BattlePassBuy_HPP

class UWBP_BattlePassBuy_C : public USGBattlePassBuyWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05A0 (size: 0x8)
    class UWBP_BattlePassAddLevelButton_C* Button_Add1;                               // 0x05A8 (size: 0x8)
    class UWBP_BattlePassAddLevelButton_C* Button_Add5;                               // 0x05B0 (size: 0x8)
    class UWBP_BattlePassAddLevelButton_C* Button_Sub1;                               // 0x05B8 (size: 0x8)
    class UWBP_BattlePassAddLevelButton_C* Button_Sub5;                               // 0x05C0 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x05C8 (size: 0x8)
    class USGRichTextBlock* RICH_Title_2;                                             // 0x05D0 (size: 0x8)
    class UTextBlock* TXT_AddLevel;                                                   // 0x05D8 (size: 0x8)
    class UTextBlock* TXT_PossessMedal_Num;                                           // 0x05E0 (size: 0x8)
    class UTextBlock* TXT_UseMedal_Num;                                               // 0x05E8 (size: 0x8)
    class UUniformGridPanel* UGP_ItemList;                                            // 0x05F0 (size: 0x8)
    class UVGScrollBox* VGSCROLL_ItemList;                                            // 0x05F8 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_Buy;                                  // 0x0600 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_Cancel;                               // 0x0608 (size: 0x8)

    ESlateVisibility GetScrollBarVisibility();
    float GetScrollOffsetOfEnd();
    int32 GetAddLevel(class USGFocusWidget* Widget);
    void UpdateButtonState(bool EnabledMinus, bool EnabledPlus, bool EnableBuy);
    void UpdateInfomation(int32 Add Level, int32 CurrentLevel, int32 Use Coin, int32 currentCoin);
    void CreateRewardItem(TArray<FSGBattlePassRewardData>& List);
    void PreConstruct(bool IsDesignTime);
    void OnCreateRewardItem(const TArray<FSGBattlePassRewardData>& rewardList);
    void OnUpdateInfomation(int32 addLevel, int32 CurrentLevel, int32 useCoin, int32 currentCoin);
    void OnUpdateButtonState(bool isEnabledMinus, bool isEnabledPlus, bool isEnabledBuy);
    void OnScrollBattlePassReward(float scroll_offset);
    void OnUpdateMedalValue(int32 TotalValue);
    void ExecuteUbergraph_WBP_BattlePassBuy(int32 EntryPoint);
}; // Size: 0x610

#endif
