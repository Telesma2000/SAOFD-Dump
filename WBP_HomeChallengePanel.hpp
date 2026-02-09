#ifndef UE4SS_SDK_WBP_HomeChallengePanel_HPP
#define UE4SS_SDK_WBP_HomeChallengePanel_HPP

class UWBP_HomeChallengePanel_C : public UUserWidget
{
    class UProgressBar* ProgressBar_XP;                                               // 0x0278 (size: 0x8)
    class URichTextBlock* RichTextBlock_Title;                                        // 0x0280 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Counter;                                          // 0x0288 (size: 0x8)
    class UVGTextBlock* VGTextBlock_XP;                                               // 0x0290 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0298 (size: 0x8)

    void Setup(FText Title, int32 Count, int32 Max, int32 Star);
}; // Size: 0x2A0

#endif
