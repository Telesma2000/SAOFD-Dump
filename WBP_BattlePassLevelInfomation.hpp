#ifndef UE4SS_SDK_WBP_BattlePassLevelInfomation_HPP
#define UE4SS_SDK_WBP_BattlePassLevelInfomation_HPP

class UWBP_BattlePassLevelInfomation_C : public USGFocusManagerWidget
{
    class UProgressBar* ProgressBar_BattlePass;                                       // 0x0568 (size: 0x8)
    class UTextBlock* TextBlock_CurrentPoint;                                         // 0x0570 (size: 0x8)
    class UTextBlock* TextBlock_Level;                                                // 0x0578 (size: 0x8)
    class UTextBlock* TextBlock_NextPoint;                                            // 0x0580 (size: 0x8)
    class UWBP_BattlePassBuyLevelButton_C* WBP_BattlePassBuyLevelButton;              // 0x0588 (size: 0x8)

    void SetIsEnabledBuyLevelButton(bool IsEnabled);
    void Setup(FText Level, int32 currentPoint, int32 NextPoint);
}; // Size: 0x590

#endif
