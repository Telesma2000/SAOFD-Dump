#ifndef UE4SS_SDK_WBP_QuestInfomation_HPP
#define UE4SS_SDK_WBP_QuestInfomation_HPP

class UWBP_QuestInfomation_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_QuestRewardIcon_C* Reawrd_1;                                           // 0x0280 (size: 0x8)
    class UWBP_QuestRewardIcon_C* Reawrd_2;                                           // 0x0288 (size: 0x8)
    class UWBP_QuestRewardIcon_C* Reawrd_3;                                           // 0x0290 (size: 0x8)
    class USizeBox* SizeBox_DataSphere;                                               // 0x0298 (size: 0x8)
    class USizeBox* SizeBox_DigitalBalloon;                                           // 0x02A0 (size: 0x8)
    class USizeBox* SizeBox_NamedEnemy;                                               // 0x02A8 (size: 0x8)
    class UTextBlock* TextBlock_DataSphereCurrent;                                    // 0x02B0 (size: 0x8)
    class UTextBlock* TextBlock_DataSphereMax;                                        // 0x02B8 (size: 0x8)
    class UTextBlock* TextBlock_DigitalBalloonCurrent;                                // 0x02C0 (size: 0x8)
    class UTextBlock* TextBlock_DigitalBalloonMax;                                    // 0x02C8 (size: 0x8)
    class UTextBlock* TextBlock_NamedEnemyCurrent;                                    // 0x02D0 (size: 0x8)
    class UTextBlock* TextBlock_NamedEnemyMax;                                        // 0x02D8 (size: 0x8)
    class UUniformGridPanel* UGP_UseCharaIcons;                                       // 0x02E0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Score;                                            // 0x02E8 (size: 0x8)
    class UVGTextBlock* VGTXT_Rank;                                                   // 0x02F0 (size: 0x8)
    class UVGTextBlock* VGTXT_Synopsis;                                               // 0x02F8 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRank;                                              // 0x0300 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRankEasy;                                          // 0x0308 (size: 0x8)
    class UWidgetSwitcher* WS_ScoreRankNormal;                                        // 0x0310 (size: 0x8)
    class USGCharacterUIAsset* CharacterUI;                                           // 0x0318 (size: 0x8)

    void Initilize();
    void SetupCharacterIcons(TMap<class EVGCharaUnique, class UTexture2D*> CharacterList);
    void SetupReward(bool IsQuestCleared, TArray<FSGAddRewardItemData>& List);
    void Setup(FSGQuestInformationParameter Parameters);
    void Construct();
    void ExecuteUbergraph_WBP_QuestInfomation(int32 EntryPoint);
}; // Size: 0x320

#endif
