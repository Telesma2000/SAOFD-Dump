#ifndef UE4SS_SDK_WBP_TypeTab_HPP
#define UE4SS_SDK_WBP_TypeTab_HPP

class UWBP_TypeTab_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_Button;                                                     // 0x0308 (size: 0x8)
    class UVGTextBlock* VOSText_Contents;                                             // 0x0310 (size: 0x8)
    class UVGTextBlock* VOSText_Contents_Damy;                                        // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)

    void SetBrush(FSlateBrush Brush);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_TypeTab(int32 EntryPoint);
}; // Size: 0x328

#endif
