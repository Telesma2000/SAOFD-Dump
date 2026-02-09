#ifndef UE4SS_SDK_WBP_StatusSpecialEffectData_HPP
#define UE4SS_SDK_WBP_StatusSpecialEffectData_HPP

class UWBP_StatusSpecialEffectData_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_TextColor;                                                     // 0x0308 (size: 0x8)
    class UImage* IMG_SelectCursor;                                                   // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0318 (size: 0x8)
    class UTextBlock* TXT_Percent;                                                    // 0x0320 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0328 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0330 (size: 0x8)
    FWBP_StatusSpecialEffectData_COnHoveredDispatcher OnHoveredDispatcher;            // 0x0338 (size: 0x10)
    void OnHoveredDispatcher(bool IsHovered);
    bool IsLegendaryLotCategory;                                                      // 0x0348 (size: 0x1)

    void UpdateEnabled(bool IsSelectMode);
    void ChangeSelected(bool IsSelected);
    void Setup(FText Name, double Value, bool IsHighLevel, bool IsLegentaryLotCategory, bool IsOmega);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_StatusSpecialEffectData(int32 EntryPoint);
    void OnHoveredDispatcher__DelegateSignature(bool IsHovered);
}; // Size: 0x349

#endif
