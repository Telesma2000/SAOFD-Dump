#ifndef UE4SS_SDK_WBP_EachSpecialEffect_HPP
#define UE4SS_SDK_WBP_EachSpecialEffect_HPP

class UWBP_EachSpecialEffect_C : public UUserWidget
{
    class UWBP_EachSpecialEffectRow_C* WBP_EachSpecialEffectRow;                      // 0x0278 (size: 0x8)
    class UWBP_EachSpecialEffectRow_C* WBP_EachSpecialEffectRow_1;                    // 0x0280 (size: 0x8)
    class UWBP_EachSpecialEffectRow_C* WBP_EachSpecialEffectRow_2;                    // 0x0288 (size: 0x8)
    class UWBP_EachSpecialEffectRow_C* WBP_EachSpecialEffectRow_3;                    // 0x0290 (size: 0x8)
    TArray<class URichTextBlock*> ArrayRate;                                          // 0x0298 (size: 0x10)
    TArray<class UBorder*> ArrayBorderRate;                                           // 0x02A8 (size: 0x10)
    TArray<class UVGTextBlock*> ArrayText;                                            // 0x02B8 (size: 0x10)
    TArray<class UVGTextBlock*> ArrayPercent;                                         // 0x02C8 (size: 0x10)
    TArray<class UBorder*> ArrayBorder;                                               // 0x02D8 (size: 0x10)
    TArray<FLinearColor> LevelColors;                                                 // 0x02E8 (size: 0x10)
    int32 Level;                                                                      // 0x02F8 (size: 0x4)
    TArray<FText> ArrayInfoText;                                                      // 0x0300 (size: 0x10)
    TArray<bool> ArrayEnabledHovered;                                                 // 0x0310 (size: 0x10)
    bool AllEnabledHoverButton;                                                       // 0x0320 (size: 0x1)

    void Setup(FSGCharacterCustomizeTotalStatusSpecialEffectDataRow data, bool isTalisman);
    void SetupDataMap(TArray<FText>& names, TArray<double>& Values, TArray<FText>& Infos);
    void SetEnabledHovered(bool IsEnabled);
    void SetValue(ESGCharacterCustomizeEquipCursor Category);
}; // Size: 0x321

#endif
