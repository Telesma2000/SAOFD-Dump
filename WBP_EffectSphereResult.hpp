#ifndef UE4SS_SDK_WBP_EffectSphereResult_HPP
#define UE4SS_SDK_WBP_EffectSphereResult_HPP

class UWBP_EffectSphereResult_C : public UUserWidget
{
    class UImage* Icon;                                                               // 0x0278 (size: 0x8)
    class UTextBlock* TXT_Num;                                                        // 0x0280 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0288 (size: 0x8)
    class UWBP_EffectSphereEntry_C* WBP_EffectSphereEntry;                            // 0x0290 (size: 0x8)

    void Setup(FText Text, class UTexture2D* Icon, double Value, bool IsHighLevel, int32 Num);
}; // Size: 0x298

#endif
