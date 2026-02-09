#ifndef UE4SS_SDK_WBP_OptionButton_HPP
#define UE4SS_SDK_WBP_OptionButton_HPP

class UWBP_OptionButton_C : public USGOptionButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0360 (size: 0x8)
    class UTextBlock* TXT_Label;                                                      // 0x0368 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0370 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0378 (size: 0x8)
    FWBP_OptionButton_COnChangeHoveredDispatcher OnChangeHoveredDispatcher;           // 0x0380 (size: 0x10)
    void OnChangeHoveredDispatcher(bool IsHovered, ESGOptionCategory Category, int32 Index);

    void PreConstruct(bool IsDesignTime);
    void OnUpdateText(const FText& ValueText);
    void OnSetTitleText(const FText& Text);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_OptionButton(int32 EntryPoint);
    void OnChangeHoveredDispatcher__DelegateSignature(bool IsHovered, ESGOptionCategory Category, int32 Index);
}; // Size: 0x390

#endif
