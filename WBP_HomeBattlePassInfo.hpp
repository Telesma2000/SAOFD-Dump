#ifndef UE4SS_SDK_WBP_HomeBattlePassInfo_HPP
#define UE4SS_SDK_WBP_HomeBattlePassInfo_HPP

class UWBP_HomeBattlePassInfo_C : public UUserWidget
{
    class UProgressBar* ProgressBar_XP;                                               // 0x0278 (size: 0x8)
    class UTextBlock* TextBlock_Tier;                                                 // 0x0280 (size: 0x8)
    class UVerticalBox* VerticalBox_DailyChallenge;                                   // 0x0288 (size: 0x8)
    class UVGTextBlock* VGTextBlock_ChallengeType;                                    // 0x0290 (size: 0x8)
    class UVGTextBlock* VGTextBlock_NeedXP;                                           // 0x0298 (size: 0x8)
    class UVGTextBlock* VGTextBlock_NowXP;                                            // 0x02A0 (size: 0x8)
    class UWBP_HomeChallengeArrowButton_C* WBP_HomeChallengeArrowButton;              // 0x02A8 (size: 0x8)
    class UWBP_HomeChallengeArrowButton_C* WBP_HomeChallengeArrowButton_1;            // 0x02B0 (size: 0x8)
    class UWBP_HomeChallengeMoveButton_C* WBP_HomeChallengeMoveButton;                // 0x02B8 (size: 0x8)
    class UWBP_HomeChallengePanel_C* WBP_HomeChallengePanel_0;                        // 0x02C0 (size: 0x8)
    class UWBP_HomeChallengePanel_C* WBP_HomeChallengePanel_1;                        // 0x02C8 (size: 0x8)
    class UWBP_HomeChallengePanel_C* WBP_HomeChallengePanel_2;                        // 0x02D0 (size: 0x8)
    class UWBP_HomeChallengePanel_C* WBP_HomeChallengePanel_3;                        // 0x02D8 (size: 0x8)
    class UWBP_HomeChallengePanel_C* WBP_HomeChallengePanel_4;                        // 0x02E0 (size: 0x8)
    FWBP_HomeBattlePassInfo_COnClickedArrowDispatcher OnClickedArrowDispatcher;       // 0x02E8 (size: 0x10)
    void OnClickedArrowDispatcher(bool isLeft);
    FWBP_HomeBattlePassInfo_COnClickedMoveChallengeDispatcher OnClickedMoveChallengeDispatcher; // 0x02F8 (size: 0x10)
    void OnClickedMoveChallengeDispatcher();

    void SetupBattlePassInfos(FText Tier, int32 Count, int32 Max);
    void UpdateTime(FTimespan Time);
    void Setup(FText Type, TArray<FSGChallengeData>& List);
    void OnClickedMoveChallengeDispatcher__DelegateSignature();
    void OnClickedArrowDispatcher__DelegateSignature(bool isLeft);
}; // Size: 0x308

#endif
