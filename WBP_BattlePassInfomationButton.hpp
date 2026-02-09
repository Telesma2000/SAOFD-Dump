#ifndef UE4SS_SDK_WBP_BattlePassInfomationButton_HPP
#define UE4SS_SDK_WBP_BattlePassInfomationButton_HPP

class UWBP_BattlePassInfomationButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0308 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x0310 (size: 0x8)
    class UVGTextBlock* VGTXT_Text;                                                   // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_TextScroll;                               // 0x0328 (size: 0x8)

    FVGTextSymbol Get_VGTextBlock_TextSymbol();
    void SetText(FText BattlePassName);
    void ChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BattlePassInfomationButton(int32 EntryPoint);
}; // Size: 0x330

#endif
