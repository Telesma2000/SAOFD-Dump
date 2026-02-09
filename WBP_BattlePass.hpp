#ifndef UE4SS_SDK_WBP_BattlePass_HPP
#define UE4SS_SDK_WBP_BattlePass_HPP

class UWBP_BattlePass_C : public USGBattlePassWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* Anim_FadeOut;                                             // 0x02A8 (size: 0x8)
    class UWidgetAnimation* Anim_FadeIn;                                              // 0x02B0 (size: 0x8)
    class UOverlay* background;                                                       // 0x02B8 (size: 0x8)
    class UWBP_BattlePassRootTab_C* RootTab;                                          // 0x02C0 (size: 0x8)
    class UWBP_BattlePassAbout_C* WBP_BattlePassAbout;                                // 0x02C8 (size: 0x8)
    class UWBP_BattlePassBuy_C* WBP_BattlePassBuy;                                    // 0x02D0 (size: 0x8)
    class UWBP_BattlePassReward_C* WBP_BattlePassReward;                              // 0x02D8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher;                                            // 0x02E0 (size: 0x8)
    FWBP_BattlePass_COnChangeEnabledRootTab OnChangeEnabledRootTab;                   // 0x02E8 (size: 0x10)
    void OnChangeEnabledRootTab(bool IsEnabled);

    class USGBattlePassTypeSwitcherWidget* GetTypeSwitcherWidget();
    void SetMode(ESGBattlePassMode Mode);
    void Construct();
    void OnSetupPreview(ESGBattlePassRewardItemType Type, class UTexture2D* Texture);
    void OnSetBattlePassName(const FText& Name);
    void OnUpdateBattlePassLimit(const FText& limit);
    void OnReleasedLeftMouseButton();
    void OnUpdateMedal(int32 Value);
    void OnUpdateLuckbooster(int32 Value);
    void OnUpdateLuckboosterDx(int32 Value);
    void ExecuteUbergraph_WBP_BattlePass(int32 EntryPoint);
    void OnChangeEnabledRootTab__DelegateSignature(bool IsEnabled);
}; // Size: 0x2F8

#endif
