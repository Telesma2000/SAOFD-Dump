#ifndef UE4SS_SDK_WBP_MultiQuestInfomation_HPP
#define UE4SS_SDK_WBP_MultiQuestInfomation_HPP

class UWBP_MultiQuestInfomation_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UHorizontalBox* HorizontalBox_BossAttribute;                                // 0x0280 (size: 0x8)
    class UHorizontalBox* HorizontalBox_CelebrationRewardIconList_A;                  // 0x0288 (size: 0x8)
    class UHorizontalBox* HorizontalBox_CelebrationRewardIconList_B;                  // 0x0290 (size: 0x8)
    class UHorizontalBox* HorizontalBox_CelebrationRewardIconList_C;                  // 0x0298 (size: 0x8)
    class UHorizontalBox* HorizontalBox_CelebrationRewardIconList_D;                  // 0x02A0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_CelebrationRewardIconList_S;                  // 0x02A8 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x02B0 (size: 0x8)
    class UOverlay* Overlay_ChallengeInfo;                                            // 0x02B8 (size: 0x8)
    class UOverlay* Overlay_QuestType;                                                // 0x02C0 (size: 0x8)
    class USGRichTextBlock* SGRICH_TXT_Reward;                                        // 0x02C8 (size: 0x8)
    class UTextBlock* TextBlock_QuestInfo;                                            // 0x02D0 (size: 0x8)
    class UTextBlock* TextBlock_QuestType;                                            // 0x02D8 (size: 0x8)
    class UTextBlock* TXT_BossDamageResistance;                                       // 0x02E0 (size: 0x8)
    class UTextBlock* TXT_BossDamageWeakness;                                         // 0x02E8 (size: 0x8)
    class UTextBlock* TXT_DropEquipMaxRank_Num;                                       // 0x02F0 (size: 0x8)
    class UTextBlock* TXT_LimitRank_Num;                                              // 0x02F8 (size: 0x8)
    class UTextBlock* TXT_RecommendRank_Num;                                          // 0x0300 (size: 0x8)
    class UTextBlock* TXT_RewardRare;                                                 // 0x0308 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_Rewards;                                // 0x0310 (size: 0x8)
    class UVerticalBox* VerticalBox_FirstReward;                                      // 0x0318 (size: 0x8)
    class UVerticalBox* VerticalBox_RareDrop;                                         // 0x0320 (size: 0x8)
    class UVerticalBox* VerticalBox_Reward;                                           // 0x0328 (size: 0x8)
    class UVGScrollBox* VGSCROLL_Reward;                                              // 0x0330 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RecommendRank;                                    // 0x0338 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Score;                                            // 0x0340 (size: 0x8)
    class UWBP_CustomScaler_C* WBP_CustomScaler;                                      // 0x0348 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0350 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_1;                                 // 0x0358 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_2;                                 // 0x0360 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_3;                                 // 0x0368 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_4;                                 // 0x0370 (size: 0x8)
    class UWidgetSwitcher* WS_QuestInfo;                                              // 0x0378 (size: 0x8)
    class UWidgetSwitcher* WS_Reward;                                                 // 0x0380 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRank;                                              // 0x0388 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRankEasy;                                          // 0x0390 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRankNormal;                                        // 0x0398 (size: 0x8)

    void UpdateScroll(bool isUp, double DeltaTime);
    ESlateVisibility GetScrollBarVisibility();
    void Setup(FSGHomeMultiQuestInfo Info);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_MultiQuestInfomation(int32 EntryPoint);
}; // Size: 0x3A0

#endif
