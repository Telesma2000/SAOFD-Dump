#ifndef UE4SS_SDK_WBP_OptionSpinBox_HPP
#define UE4SS_SDK_WBP_OptionSpinBox_HPP

class UWBP_OptionSpinBox_C : public USGOptionSpinBox
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UWidgetAnimation* anm_SpinBox_void;                                         // 0x0398 (size: 0x8)
    class UWidgetAnimation* anm_SpinBox_unselect;                                     // 0x03A0 (size: 0x8)
    class UWidgetAnimation* anm_SpinBox_select;                                       // 0x03A8 (size: 0x8)
    class UWidgetAnimation* anm_arrow_r_enable;                                       // 0x03B0 (size: 0x8)
    class UWidgetAnimation* anm_arrow_r_disable;                                      // 0x03B8 (size: 0x8)
    class UWidgetAnimation* anm_arrow_l_enable;                                       // 0x03C0 (size: 0x8)
    class UWidgetAnimation* anm_arrow_l_disable;                                      // 0x03C8 (size: 0x8)
    class UWidgetAnimation* anm_arrow_r_select;                                       // 0x03D0 (size: 0x8)
    class UWidgetAnimation* anm_arrow_l_select;                                       // 0x03D8 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x03E0 (size: 0x8)
    class UImage* IMG_Arrow_L;                                                        // 0x03E8 (size: 0x8)
    class UImage* IMG_Arrow_R;                                                        // 0x03F0 (size: 0x8)
    class USGRichTextBlock* SGRICH_Value;                                             // 0x03F8 (size: 0x8)
    class UVGTextBlock* VGTXT_Label;                                                  // 0x0400 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0408 (size: 0x8)
    FWBP_OptionSpinBox_COnChangeHoveredDispatcher OnChangeHoveredDispatcher;          // 0x0410 (size: 0x10)
    void OnChangeHoveredDispatcher(bool IsHovered, ESGOptionCategory Category, int32 Index);

    void UpdateText(int32 Index);
    void SetRightArrowEnable(bool IsEnable);
    void SetLeftArrowEnable(bool IsEnable);
    void SelectRight();
    void SelectLeft();
    void OnSetLeftArrowEnable(bool is_enable);
    void OnSetRightArrowEnable(bool is_enable);
    void OnPlayAddValueAnime();
    void OnPlaySubValueAnime();
    void OnUpdateText(int32 Index);
    void OnSetTitleText(const FText& Text);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_OptionSpinBox(int32 EntryPoint);
    void OnChangeHoveredDispatcher__DelegateSignature(bool IsHovered, ESGOptionCategory Category, int32 Index);
}; // Size: 0x420

#endif
