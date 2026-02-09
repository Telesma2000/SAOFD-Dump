#ifndef UE4SS_SDK_WBP_QuestInfomationNonBattle_HPP
#define UE4SS_SDK_WBP_QuestInfomationNonBattle_HPP

class UWBP_QuestInfomationNonBattle_C : public UUserWidget
{
    class UVGTextBlock* VGTextBlock_Synopsis;                                         // 0x0278 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0280 (size: 0x8)

    void Setup(FText Synopsis);
}; // Size: 0x288

#endif
