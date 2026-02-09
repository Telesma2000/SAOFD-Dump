#ifndef UE4SS_SDK_WBP_OptionKeyConfig_HPP
#define UE4SS_SDK_WBP_OptionKeyConfig_HPP

class UWBP_OptionKeyConfig_C : public USGOptionKeyConfig
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0380 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0388 (size: 0x8)
    class UOverlay* OVL_Hold;                                                         // 0x0390 (size: 0x8)
    class USGKeyconfigButtonImage* SGKeyconfigButtonImage_Keyboard;                   // 0x0398 (size: 0x8)
    class UVGTextBlock* VGTXT_Label;                                                  // 0x03A0 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x03A8 (size: 0x8)
    FWBP_OptionKeyConfig_COnChangeHoveredDispatcher OnChangeHoveredDispatcher;        // 0x03B0 (size: 0x10)
    void OnChangeHoveredDispatcher(bool IsHovered, ESGOptionCategory Category, int32 Index);

    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnSetTitleTextID(const FText& TextID);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnSetButtonImage(const FKey& keyboard, bool IsHold);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_OptionKeyConfig(int32 EntryPoint);
    void OnChangeHoveredDispatcher__DelegateSignature(bool IsHovered, ESGOptionCategory Category, int32 Index);
}; // Size: 0x3C0

#endif
