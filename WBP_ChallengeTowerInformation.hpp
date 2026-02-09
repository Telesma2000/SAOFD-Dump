#ifndef UE4SS_SDK_WBP_ChallengeTowerInformation_HPP
#define UE4SS_SDK_WBP_ChallengeTowerInformation_HPP

class UWBP_ChallengeTowerInformation_C : public USGChallengeTowerInformation
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B8 (size: 0x8)
    class UWBP_QuestRewardIcon_C* WBP_QuestRewardIcon_1;                              // 0x02C0 (size: 0x8)
    class UWBP_QuestRewardIcon_C* WBP_QuestRewardIcon_2;                              // 0x02C8 (size: 0x8)
    class UWBP_QuestRewardIcon_C* WBP_QuestRewardIcon_3;                              // 0x02D0 (size: 0x8)

    void SetupReward(bool IsClear, TArray<FSGAddRewardItemData>& rewardList);
    void OnSetupReward(bool IsClear, const TArray<FSGAddRewardItemData>& rewardList);
    void ExecuteUbergraph_WBP_ChallengeTowerInformation(int32 EntryPoint);
}; // Size: 0x2D8

#endif
