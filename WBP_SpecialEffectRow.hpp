#ifndef UE4SS_SDK_WBP_SpecialEffectRow_HPP
#define UE4SS_SDK_WBP_SpecialEffectRow_HPP

class UWBP_SpecialEffectRow_C : public UUserWidget
{
    class UVGTextBlock* Percent;                                                      // 0x0278 (size: 0x8)
    class UTextBlock* ValueRate;                                                      // 0x0280 (size: 0x8)
    class UVGTextBlock* VOSText_DetailedStatus;                                       // 0x0288 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0290 (size: 0x8)

    void Setup(FText Name, double Value);
}; // Size: 0x298

#endif
