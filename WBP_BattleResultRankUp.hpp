#ifndef UE4SS_SDK_WBP_BattleResultRankUp_HPP
#define UE4SS_SDK_WBP_BattleResultRankUp_HPP

class UWBP_BattleResultRankUp_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_RooTab_Line;                                                    // 0x0280 (size: 0x8)
    class UOverlay* OVL_VoiceText;                                                    // 0x0288 (size: 0x8)
    class USizeBox* SIZE_PlayerResult;                                                // 0x0290 (size: 0x8)
    class UTextBlock* TextBlock_VoiceText;                                            // 0x0298 (size: 0x8)
    class UVGTextBlock* VGTXT_TopValue;                                               // 0x02A0 (size: 0x8)
    class UVGTextBlock* VGTXT_YouValue;                                               // 0x02A8 (size: 0x8)
    class UWBP_BattleResultCharacterRank_C* WBP_BattleResultCharacterRank;            // 0x02B0 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_Down;     // 0x02B8 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_Heal;     // 0x02C0 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_Kill;     // 0x02C8 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_MaxDamage; // 0x02D0 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_Resurrect; // 0x02D8 (size: 0x8)
    class UWBP_BattleResultEachIndividual_C* WBP_BattleResultEachIndividual_TotalDamage; // 0x02E0 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking;                // 0x02E8 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_1;              // 0x02F0 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_2;              // 0x02F8 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_3;              // 0x0300 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_4;              // 0x0308 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_5;              // 0x0310 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_6;              // 0x0318 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_7;              // 0x0320 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_8;              // 0x0328 (size: 0x8)
    class UWBP_BattleResultEachRanking_C* WBP_BattleResultEachRanking_9;              // 0x0330 (size: 0x8)
    class UWBP_BattleResultPlayerRank_C* WBP_BattleResultPlayerRank;                  // 0x0338 (size: 0x8)
    class UWBP_BattleResultRecentlyPlayer_C* WBP_BattleResultRecentlyPlayer;          // 0x0340 (size: 0x8)
    class UWBP_TabSwitch_C* WBP_TabSwitch;                                            // 0x0348 (size: 0x8)
    class UWBP_TypeSelecter_C* WBP_TypeSelecter;                                      // 0x0350 (size: 0x8)
    class UWidgetSwitcher* WS_Ranking;                                                // 0x0358 (size: 0x8)
    class UWidgetSwitcher* WS_RankingAndPlayer;                                       // 0x0360 (size: 0x8)
    FWBP_BattleResultRankUp_COnPlayerRankUp OnPlayerRankUp;                           // 0x0368 (size: 0x10)
    void OnPlayerRankUp();
    FWBP_BattleResultRankUp_COnCharacterRankUp OnCharacterRankUp;                     // 0x0378 (size: 0x10)
    void OnCharacterRankUp();
    FSlateFontInfo TEST;                                                              // 0x0388 (size: 0x58)

    void ChangeDisplayVoiceText(bool isShow, FText Text);
    void InitCharacterRank();
    void InitPlayerRank();
    void ChangeRankingType(int32 Index);
    void SetupRanking(ESGBattleStatsScoreType Type);
    void IsPlayerScoreAnimation(bool& is_anim);
    void SetupNextRewardTexture(class UImage* Target, class UTexture2D* Texture);
    void SetupIndividualResult();
    void Begin Character Rank Exp();
    void Begin Player Rank Exp();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void HealAnim();
    void KillAnim();
    void DownAnim();
    void ResurrectAnim();
    void BeginRankExp();
    void OnClickedRankingTabToggle();
    void OnChangedRankigType(int32 Index, FText PageText);
    void OnChangeVoiceText(bool isShow, FText Text);
    void OnStartPlayNextExpUp();
    void OnStartFinishedBarUp();
    void ExecuteUbergraph_WBP_BattleResultRankUp(int32 EntryPoint);
    void OnCharacterRankUp__DelegateSignature();
    void OnPlayerRankUp__DelegateSignature();
}; // Size: 0x3E0

#endif
