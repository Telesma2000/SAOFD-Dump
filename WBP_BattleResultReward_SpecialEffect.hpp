#ifndef UE4SS_SDK_WBP_BattleResultReward_SpecialEffect_HPP
#define UE4SS_SDK_WBP_BattleResultReward_SpecialEffect_HPP

class UWBP_BattleResultReward_SpecialEffect_C : public UUserWidget
{
    class UBorder* BDR_TextColor;                                                     // 0x0278 (size: 0x8)
    class UImage* IMG_SelectCursor;                                                   // 0x0280 (size: 0x8)
    class UTextBlock* TXT_Percent;                                                    // 0x0288 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0290 (size: 0x8)
    class UVGTextBlock* VGTXT_Name;                                                   // 0x0298 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x02A0 (size: 0x8)
    FText Info;                                                                       // 0x02A8 (size: 0x18)
    int32 Index;                                                                      // 0x02C0 (size: 0x4)
    bool IsEnabled;                                                                   // 0x02C4 (size: 0x1)

    void ChangeSelected(bool IsSelected);
    void Setup(FSGUISpecialEffectInfo Param);
}; // Size: 0x2C5

#endif
