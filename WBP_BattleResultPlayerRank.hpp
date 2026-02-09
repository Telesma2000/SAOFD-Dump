#ifndef UE4SS_SDK_WBP_BattleResultPlayerRank_HPP
#define UE4SS_SDK_WBP_BattleResultPlayerRank_HPP

class UWBP_BattleResultPlayerRank_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* ef_rank_up;                                               // 0x0280 (size: 0x8)
    class UWidgetAnimation* anim_bonus_out;                                           // 0x0288 (size: 0x8)
    class UWidgetAnimation* anim_bonus_in;                                            // 0x0290 (size: 0x8)
    class UTextBlock* TextBlock_Bonus;                                                // 0x0298 (size: 0x8)
    class UTextBlock* TXT_Clear_Bonus_Value;                                          // 0x02A0 (size: 0x8)
    class UTextBlock* TXT_Daily_Clear_Bonus_Value;                                    // 0x02A8 (size: 0x8)
    class UTextBlock* TXT_Weekly_Clear_Bonus_Value;                                   // 0x02B0 (size: 0x8)
    class UVGTextBlock* VGTXT_CharacterRankValue;                                     // 0x02B8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x02C0 (size: 0x8)
    class UWBP_ResultRankUp_C* WBP_ResultRankUp;                                      // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WS_ExpBonus;                                               // 0x02D0 (size: 0x8)
    int32 RankUpIndex;                                                                // 0x02D8 (size: 0x4)

    void SetupScheduleBonus(bool isShow, double Bonus);
    void IsMaxRank(bool& IsMaxRank);
    void IsFinished(bool& IsFinished);
    void IsPlaying(bool& IsPlaying);
    void SkipAnim();
    void BeginRankUp();
    void PlayNextExpUp(bool IsBonusOut);
    void ClosedDialog(TEnumAsByte<EVGDialogButton::Type> Result);
    void FInishedBarUp();
    void SetupPlayerRankExp();
    void SetupPlayerRank();
    void PreConstruct(bool IsDesignTime);
    void BndEvt__WBP_BattleResultPlayerRank_WBP_ResultRankUp_K2Node_ComponentBoundEvent_0_OnFinishBarUp__DelegateSignature();
    void WidgetAnimationEvt_anim_bonus_out_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_WBP_BattleResultPlayerRank(int32 EntryPoint);
}; // Size: 0x2DC

#endif
