#ifndef UE4SS_SDK_WBP_TypeSwitcher_HPP
#define UE4SS_SDK_WBP_TypeSwitcher_HPP

class UWBP_TypeSwitcher_C : public USGBattlePassTypeSwitcherWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0568 (size: 0x8)
    class UWidgetAnimation* Anim_RightArrow;                                          // 0x0570 (size: 0x8)
    class UWidgetAnimation* Anim_LeftArrow;                                           // 0x0578 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x0580 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x0588 (size: 0x8)
    class UWBP_TabArrowButton_C* WBP_TabArrowButton_Left;                             // 0x0590 (size: 0x8)
    class UWBP_TabArrowButton_C* WBP_TabArrowButton_Right;                            // 0x0598 (size: 0x8)
    class UWBP_TypeTab_C* WBP_TypeTab_1;                                              // 0x05A0 (size: 0x8)
    class UWBP_TypeTab_C* WBP_TypeTab_2;                                              // 0x05A8 (size: 0x8)
    FWBP_TypeSwitcher_COnClickedContentsButtonDispatcher OnClickedContentsButtonDispatcher; // 0x05B0 (size: 0x10)
    void OnClickedContentsButtonDispatcher(int32 Index);
    FWBP_TypeSwitcher_COnClickedLeftArrowDispatcher OnClickedLeftArrowDispatcher;     // 0x05C0 (size: 0x10)
    void OnClickedLeftArrowDispatcher();
    FWBP_TypeSwitcher_COnClickedRightArrowDispatcher OnClickedRightArrowDispatcher;   // 0x05D0 (size: 0x10)
    void OnClickedRightArrowDispatcher();
    int32 SelectIndex;                                                                // 0x05E0 (size: 0x4)
    TArray<FVGTextSymbol> ContetsText;                                                // 0x05E8 (size: 0x10)
    TArray<class UWBP_TypeTab_C*> A_Button;                                           // 0x05F8 (size: 0x10)
    TArray<class UVGTextBlock*> A_Text;                                               // 0x0608 (size: 0x10)
    bool IsButtonLBRB;                                                                // 0x0618 (size: 0x1)
    bool Enable_ArrowSwitch;                                                          // 0x0619 (size: 0x1)
    TArray<class UWBP_SelectEffect_C*> A_SelectEffect;                                // 0x0620 (size: 0x10)

    void SetArrowSwitchIsEnable(bool IsEnable);
    void SetText(TArray<FVGTextSymbol>& Text);
    void SetSelectIndex(int32 Index);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_TypeSwitcher(int32 EntryPoint);
    void OnClickedLeftArrowDispatcher__DelegateSignature();
    void OnClickedRightArrowDispatcher__DelegateSignature();
    void OnClickedContentsButtonDispatcher__DelegateSignature(int32 Index);
}; // Size: 0x630

#endif
