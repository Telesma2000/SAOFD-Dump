#ifndef UE4SS_SDK_WBP_BattleResultQuest_HPP
#define UE4SS_SDK_WBP_BattleResultQuest_HPP

class UWBP_BattleResultQuest_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* anm_ScoreRank_D;                                          // 0x0280 (size: 0x8)
    class UWidgetAnimation* anm_ScoreRank_C;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* anm_ScoreRank_B;                                          // 0x0290 (size: 0x8)
    class UWidgetAnimation* anm_ScoreRank_A;                                          // 0x0298 (size: 0x8)
    class UWidgetAnimation* anm_ScoreRank_S;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* anm_rank_begin;                                           // 0x02A8 (size: 0x8)
    class UWidgetAnimation* anm_score_skip;                                           // 0x02B0 (size: 0x8)
    class UWidgetAnimation* anm_total_score_begin;                                    // 0x02B8 (size: 0x8)
    class UWidgetAnimation* anm_each_score_begin;                                     // 0x02C0 (size: 0x8)
    class UBorder* BDR_BestTime_Base;                                                 // 0x02C8 (size: 0x8)
    class UBorder* BDR_BrokenParts;                                                   // 0x02D0 (size: 0x8)
    class UBorder* BDR_ClearMission;                                                  // 0x02D8 (size: 0x8)
    class UBorder* BDR_ClearTime_Base;                                                // 0x02E0 (size: 0x8)
    class UBorder* BDR_ClearTime_Base_1;                                              // 0x02E8 (size: 0x8)
    class UBorder* BDR_Dead;                                                          // 0x02F0 (size: 0x8)
    class UBorder* BDR_KillEnemy;                                                     // 0x02F8 (size: 0x8)
    class UImage* Image_GuildLine_A;                                                  // 0x0300 (size: 0x8)
    class UImage* Image_GuildLine_B;                                                  // 0x0308 (size: 0x8)
    class UImage* Image_GuildLine_C;                                                  // 0x0310 (size: 0x8)
    class UImage* Image_GuildLine_S;                                                  // 0x0318 (size: 0x8)
    class UImage* Image_ScoreBonus_A;                                                 // 0x0320 (size: 0x8)
    class UImage* Image_ScoreBonus_B;                                                 // 0x0328 (size: 0x8)
    class UImage* Image_ScoreBonus_C;                                                 // 0x0330 (size: 0x8)
    class UImage* Image_ScoreBonus_S;                                                 // 0x0338 (size: 0x8)
    class UImage* IMG_ScoreRank_A;                                                    // 0x0340 (size: 0x8)
    class UImage* IMG_ScoreRank_A_g;                                                  // 0x0348 (size: 0x8)
    class UImage* IMG_ScoreRank_B;                                                    // 0x0350 (size: 0x8)
    class UImage* IMG_ScoreRank_B_g;                                                  // 0x0358 (size: 0x8)
    class UImage* IMG_ScoreRank_C;                                                    // 0x0360 (size: 0x8)
    class UImage* IMG_ScoreRank_D;                                                    // 0x0368 (size: 0x8)
    class UImage* IMG_ScoreRank_S;                                                    // 0x0370 (size: 0x8)
    class UImage* IMG_ScoreRank_S_Glow;                                               // 0x0378 (size: 0x8)
    class UImage* IMG_ScoreRank_S_light;                                              // 0x0380 (size: 0x8)
    class UImage* IMG_ScoreRank_S_light_1;                                            // 0x0388 (size: 0x8)
    class UImage* IMG_ScoreRank_S_st001;                                              // 0x0390 (size: 0x8)
    class UImage* IMG_ScoreRank_S_st001_1;                                            // 0x0398 (size: 0x8)
    class UImage* IMG_ScoreRank_S_st001_2;                                            // 0x03A0 (size: 0x8)
    class UImage* IMG_ScoreRank_S_st001_3;                                            // 0x03A8 (size: 0x8)
    class UProgressBar* ProgressBar_ScoreGet;                                         // 0x03B0 (size: 0x8)
    class USpacer* Spacer_Information_2;                                              // 0x03B8 (size: 0x8)
    class UTextBlock* TXT_BrokenPartsScore;                                           // 0x03C0 (size: 0x8)
    class UTextBlock* TXT_ClearMissionScore;                                          // 0x03C8 (size: 0x8)
    class UTextBlock* TXT_ClearTimeScore;                                             // 0x03D0 (size: 0x8)
    class UTextBlock* TXT_DeadScore;                                                  // 0x03D8 (size: 0x8)
    class UTextBlock* TXT_KillEnemyScore;                                             // 0x03E0 (size: 0x8)
    class UVGTextBlock* VGTXT_BestTime;                                               // 0x03E8 (size: 0x8)
    class UVGTextBlock* VGTXT_BestTimeNum;                                            // 0x03F0 (size: 0x8)
    class UVGTextBlock* VGTXT_BrokenParts;                                            // 0x03F8 (size: 0x8)
    class UVGTextBlock* VGTXT_BrokenPartsNum;                                         // 0x0400 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearMission;                                           // 0x0408 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearMissionNum;                                        // 0x0410 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearTime;                                              // 0x0418 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearTime_1;                                            // 0x0420 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearTimeNewRecord;                                     // 0x0428 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearTimeNum;                                           // 0x0430 (size: 0x8)
    class UVGTextBlock* VGTXT_ClearTimeNum_1;                                         // 0x0438 (size: 0x8)
    class UVGTextBlock* VGTXT_Dead;                                                   // 0x0440 (size: 0x8)
    class UVGTextBlock* VGTXT_DeadNum;                                                // 0x0448 (size: 0x8)
    class UVGTextBlock* VGTXT_Difficulty;                                             // 0x0450 (size: 0x8)
    class UVGTextBlock* VGTXT_KillEnemy;                                              // 0x0458 (size: 0x8)
    class UVGTextBlock* VGTXT_KillEnemyNum;                                           // 0x0460 (size: 0x8)
    class UVGTextBlock* VGTXT_QuestSubType;                                           // 0x0468 (size: 0x8)
    class UVGTextBlock* VGTXT_QuestType;                                              // 0x0470 (size: 0x8)
    class UVGTextBlock* VGTXT_TotalScore;                                             // 0x0478 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0480 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Score;                                      // 0x0488 (size: 0x8)
    int32 PlayerRankUpIndex;                                                          // 0x0490 (size: 0x4)
    int32 CharacterRankUpIndex;                                                       // 0x0494 (size: 0x4)
    FWBP_BattleResultQuest_COnPlayerRankUp OnPlayerRankUp;                            // 0x0498 (size: 0x10)
    void OnPlayerRankUp();
    FWBP_BattleResultQuest_COnCharacterRankUp OnCharacterRankUp;                      // 0x04A8 (size: 0x10)
    void OnCharacterRankUp();
    bool IsRankPlay;                                                                  // 0x04B8 (size: 0x1)
    int32 TargetNumerator;                                                            // 0x04BC (size: 0x4)
    int32 StartNumerator;                                                             // 0x04C0 (size: 0x4)
    int32 Denominator;                                                                // 0x04C4 (size: 0x4)
    ESGScoreRankType Return Value Rank;                                               // 0x04C8 (size: 0x1)
    bool IsTotalScore;                                                                // 0x04C9 (size: 0x1)
    TArray<int32> Return Value Scores;                                                // 0x04D0 (size: 0x10)
    FWBP_BattleResultQuest_COnLostReward OnLostReward;                                // 0x04E0 (size: 0x10)
    void OnLostReward();
    FWBP_BattleResultQuest_COnAdditionalRewardItem OnAdditionalRewardItem;            // 0x04F0 (size: 0x10)
    void OnAdditionalRewardItem(int32 Index);
    TArray<bool> IsOpenAdditionalRewardItem;                                          // 0x0500 (size: 0x10)
    double Time;                                                                      // 0x0510 (size: 0x8)
    double score;                                                                     // 0x0518 (size: 0x8)
    bool IsScoreBegin;                                                                // 0x0520 (size: 0x1)
    bool IsClear;                                                                     // 0x0521 (size: 0x1)
    TArray<bool> Return Value Score_Visibilities;                                     // 0x0528 (size: 0x10)

    void IsHighLevelCoop(bool& IsHighLevel);
    void IsHighLevelBossRaid(bool& IsHighLevel);
    void GetQuestTypeText(FText& TypeText);
    void GetDifficultyText(FName QuestName, ESGDifficultyLevelType difficulty, ESGDifficultyLevelType DifficultyRange, FText& Text);
    void OpenTreasure();
    void SkipBar();
    void GetCueID(int32& CueId);
    void SetupTresure();
    void TotalScore(double delta_time, double Percent, bool& is_total_score);
    void UpdateBar(double delta_time);
    double Calc Gauge Numerator Rate(double delta_time);
    void IsRankAnimStarted(bool& RetIsStarted);
    void IsEnableSkip(bool& RetIsEnable);
    void IsEnd(bool& RetIsEnd);
    void BeginRank();
    void SkipScore();
    void BeginTotalScore();
    void BeginEachScore();
    void SetupData();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void WidgetAnimationEvt_anm_each_score_begin_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anm_total_score_begin_K2Node_WidgetAnimationEvent_1();
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void WidgetAnimationEvt_anm_ScoreRank_A_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_anm_ScoreRank_B_K2Node_WidgetAnimationEvent_3();
    void WidgetAnimationEvt_anm_ScoreRank_C_K2Node_WidgetAnimationEvent_4();
    void WidgetAnimationEvt_anm_ScoreRank_D_K2Node_WidgetAnimationEvent_5();
    void WidgetAnimationEvt_anm_ScoreRank_S_K2Node_WidgetAnimationEvent_6();
    void ExecuteUbergraph_WBP_BattleResultQuest(int32 EntryPoint);
    void OnAdditionalRewardItem__DelegateSignature(int32 Index);
    void OnLostReward__DelegateSignature();
    void OnCharacterRankUp__DelegateSignature();
    void OnPlayerRankUp__DelegateSignature();
}; // Size: 0x538

#endif
