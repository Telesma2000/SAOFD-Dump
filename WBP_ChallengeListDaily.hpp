#ifndef UE4SS_SDK_WBP_ChallengeListDaily_HPP
#define UE4SS_SDK_WBP_ChallengeListDaily_HPP

class UWBP_ChallengeListDaily_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_ChallengeItemDaily_C* WBP_ChallengeItemDaily_1;                        // 0x0280 (size: 0x8)
    class UWBP_ChallengeItemDaily_C* WBP_ChallengeItemDaily_2;                        // 0x0288 (size: 0x8)
    class UWBP_ChallengeItemDaily_C* WBP_ChallengeItemDaily_3;                        // 0x0290 (size: 0x8)
    class UWBP_ChallengeItemDaily_C* WBP_ChallengeItemDaily_4;                        // 0x0298 (size: 0x8)
    class UWBP_ChallengeItemDaily_C* WBP_ChallengeItemDaily_5;                        // 0x02A0 (size: 0x8)

    void Setup(TArray<FSGChallengeData>& DailyChallenge, bool IsChanged);
    void Construct();
    void ExecuteUbergraph_WBP_ChallengeListDaily(int32 EntryPoint);
}; // Size: 0x2A8

#endif
