#ifndef UE4SS_SDK_WBP_OptionSlider_HPP
#define UE4SS_SDK_WBP_OptionSlider_HPP

class UWBP_OptionSlider_C : public USGOptionSlider
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0368 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0370 (size: 0x8)
    class UWBP_InputSlider_C* InputSlider;                                            // 0x0378 (size: 0x8)
    class UVGTextBlock* VGTXT_Label;                                                  // 0x0380 (size: 0x8)
    class UVGTextBlock* VGTXT_Value;                                                  // 0x0388 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0390 (size: 0x8)
    class UMaterialInstanceDynamic* UnfocusMaterial;                                  // 0x0398 (size: 0x8)
    class UMaterialInstanceDynamic* FocusMaterual;                                    // 0x03A0 (size: 0x8)
    FWBP_OptionSlider_COnChangeHoveredDispatcher OnChangeHoveredDispatcher;           // 0x03A8 (size: 0x10)
    void OnChangeHoveredDispatcher(bool IsHovered, ESGOptionCategory Category, int32 Index);

    void ChangedFocus(bool IsFocus);
    void InitSlider(int32 Value, int32 Min, int32 Max);
    void OnUpdateText(int32 Value);
    void OnInitSliderWidget(int32 Value, int32 MinValue, int32 MaxValue);
    void Construct();
    void OnSetValue(int32 Value);
    void OnSetTitleTextID(const FText& TextID);
    void PreConstruct(bool IsDesignTime);
    void OnChangeEnabledSlider(bool IsEnabled);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_OptionSlider(int32 EntryPoint);
    void OnChangeHoveredDispatcher__DelegateSignature(bool IsHovered, ESGOptionCategory Category, int32 Index);
}; // Size: 0x3B8

#endif
