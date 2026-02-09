#ifndef UE4SS_SDK_WBP_TabSwitch_HPP
#define UE4SS_SDK_WBP_TabSwitch_HPP

class UWBP_TabSwitch_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_RightArrow;                                          // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_LeftArrow;                                           // 0x0288 (size: 0x8)
    class UButton* Button_Arrow_Left;                                                 // 0x0290 (size: 0x8)
    class UButton* Button_Arrow_Right;                                                // 0x0298 (size: 0x8)
    class UButton* Button_Contents_1;                                                 // 0x02A0 (size: 0x8)
    class UButton* Button_Contents_2;                                                 // 0x02A8 (size: 0x8)
    class UButton* Button_Contents_3;                                                 // 0x02B0 (size: 0x8)
    class UImage* Image_Arrow_Left;                                                   // 0x02B8 (size: 0x8)
    class UImage* Image_Arrow_Right;                                                  // 0x02C0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x02C8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x02D0 (size: 0x8)
    class UVGTextBlock* VOSText_Contents_1;                                           // 0x02D8 (size: 0x8)
    class UVGTextBlock* VOSText_Contents_2;                                           // 0x02E0 (size: 0x8)
    class UVGTextBlock* VOSText_Contents_3;                                           // 0x02E8 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect_1;                                    // 0x02F0 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect_2;                                    // 0x02F8 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect_3;                                    // 0x0300 (size: 0x8)
    FWBP_TabSwitch_COnClickedContentsButtonDispatcher OnClickedContentsButtonDispatcher; // 0x0308 (size: 0x10)
    void OnClickedContentsButtonDispatcher(int32 Index);
    FWBP_TabSwitch_COnClickedLeftArrowDispatcher OnClickedLeftArrowDispatcher;        // 0x0318 (size: 0x10)
    void OnClickedLeftArrowDispatcher();
    FWBP_TabSwitch_COnClickedRightArrowDispatcher OnClickedRightArrowDispatcher;      // 0x0328 (size: 0x10)
    void OnClickedRightArrowDispatcher();
    int32 SelectIndex;                                                                // 0x0338 (size: 0x4)
    TArray<FVGTextSymbol> ContetsText;                                                // 0x0340 (size: 0x10)
    TArray<class UButton*> A_Button;                                                  // 0x0350 (size: 0x10)
    TArray<class UVGTextBlock*> A_Text;                                               // 0x0360 (size: 0x10)
    bool IsButtonLBRB;                                                                // 0x0370 (size: 0x1)
    bool Enable_ArrowSwitch;                                                          // 0x0371 (size: 0x1)
    TArray<class UWBP_SelectEffect_C*> A_SelectEffect;                                // 0x0378 (size: 0x10)

    void GetButtonContents(TArray<class UButton*>& Button, TArray<class UVGTextBlock*>& Text, TArray<class UWBP_SelectEffect_C*>& SelectEffect);
    void SetArrowSwitchIsEnable(bool IsEnable);
    void SetText(TArray<FVGTextSymbol>& Text);
    void SetSelectIndex(int32 Index);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__WBP_TypeSwitcher_Button_Contents_1_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__WBP_TypeSwitcher_Button_Contents_2_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__WBP_TypeSwitcher_Button_Arrow_Left_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__WBP_TypeSwitcher_Button_Arrow_Right_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__WBP_TabSwitch_Button_Contents_3_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_WBP_TabSwitch(int32 EntryPoint);
    void OnClickedLeftArrowDispatcher__DelegateSignature();
    void OnClickedRightArrowDispatcher__DelegateSignature();
    void OnClickedContentsButtonDispatcher__DelegateSignature(int32 Index);
}; // Size: 0x388

#endif
