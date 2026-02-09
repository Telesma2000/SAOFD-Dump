#ifndef UE4SS_SDK_WBP_BattleResultCharacterRank_HPP
#define UE4SS_SDK_WBP_BattleResultCharacterRank_HPP

class UWBP_BattleResultCharacterRank_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* ef_rank_up;                                               // 0x0280 (size: 0x8)
    class UWidgetAnimation* anim_bonus_out;                                           // 0x0288 (size: 0x8)
    class UWidgetAnimation* anim_bonus_in;                                            // 0x0290 (size: 0x8)
    class UHorizontalBox* HRZ_RewardIcons;                                            // 0x0298 (size: 0x8)
    class UTextBlock* TextBlock_Bonus;                                                // 0x02A0 (size: 0x8)
    class UTextBlock* TextBlock_LastAttack_Bonus_Value;                               // 0x02A8 (size: 0x8)
    class UTextBlock* TextBlock_MVP_Bonus_Value;                                      // 0x02B0 (size: 0x8)
    class UTextBlock* TextBlock_S_Bonus_Value;                                        // 0x02B8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_CharacterRankValue;                               // 0x02C0 (size: 0x8)
    class UVGTextBlock* VGTXT_Reward;                                                 // 0x02C8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x02D0 (size: 0x8)
    class UWBP_ResultRankUp_C* WBP_ResultRankUp;                                      // 0x02D8 (size: 0x8)
    class UWidgetSwitcher* WS_ExpBonus;                                               // 0x02E0 (size: 0x8)
    int32 RankUpIndex;                                                                // 0x02E8 (size: 0x4)
    FWBP_BattleResultCharacterRank_CChangeVoiceTextDispatcher ChangeVoiceTextDispatcher; // 0x02F0 (size: 0x10)
    void ChangeVoiceTextDispatcher(bool isShow, FText Text);
    FWBP_BattleResultCharacterRank_COnStartFinishedBarUp OnStartFinishedBarUp;        // 0x0300 (size: 0x10)
    void OnStartFinishedBarUp();
    FWBP_BattleResultCharacterRank_COnStartPlayNextExpUp OnStartPlayNextExpUp;        // 0x0310 (size: 0x10)
    void OnStartPlayNextExpUp();

    void BeginRankUp_ForRankUpper(class ASGCharacterRankUpAgent* Agent);
    void IsMaxRank_ForRankUpper(class ASGCharacterRankUpAgent* Agent, bool& IsMaxRank);
    void GetCueID_ForRankUpper(int32 Index, class ASGCharacterRankUpAgent* Agent, int32& CueId, FText& VoiceText);
    void CloseDialog_ForRankUpper(TEnumAsByte<EVGDialogButton::Type> Result);
    void PlayNextExpUp_ForRankUpper(bool IsBonusOut, class ASGCharacterRankUpAgent* Agent);
    void FinishedBarUp_ForRankUpper(class ASGCharacterRankUpAgent* Agent);
    void SetupCharacterRankExp_ForRankUpper(class ASGCharacterRankUpAgent* Agent);
    void SetupCharacterRank_ForRankUpper(class ASGCharacterRankUpAgent* Agent, int32 AddRank);
    void SetupScheduleBonus(bool isShow, double Bonus);
    void IsMaxRank(bool& IsMaxRank);
    void PlaybackVoiceEnd();
    void GetCueID(int32 Index, int32& CueId, FText& VoiceText);
    void IsFinished(bool& IsFinished);
    void IsPlaying(bool& IsPlaying);
    void SkipAnim();
    void BeginRankUp();
    void PlayNextExpUp(bool IsBonusOut);
    void ClosedDialog(TEnumAsByte<EVGDialogButton::Type> Result);
    void FInishedBarUp();
    void SetupNextRewardTexture(class UImage* Target, class UTexture2D* Texture);
    void SetupCharacterRankExp();
    void SetupCharacterRank(int32 AddRank);
    void BndEvt__WBP_BattleResultCharacterRank_WBP_ResultRankUp_Character_K2Node_ComponentBoundEvent_0_OnFinishBarUp__DelegateSignature();
    void WidgetAnimationEvt_anim_bonus_out_K2Node_WidgetAnimationEvent_1();
    void ExecuteUbergraph_WBP_BattleResultCharacterRank(int32 EntryPoint);
    void OnStartPlayNextExpUp__DelegateSignature();
    void OnStartFinishedBarUp__DelegateSignature();
    void ChangeVoiceTextDispatcher__DelegateSignature(bool isShow, FText Text);
}; // Size: 0x320

#endif
