#ifndef UE4SS_SDK_WBP_DialogButtonItem_HPP
#define UE4SS_SDK_WBP_DialogButtonItem_HPP

class UWBP_DialogButtonItem_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class USGButton* Button_Root;                                                     // 0x0280 (size: 0x8)
    class USizeBox* SizeBox_ButtonSize;                                               // 0x0288 (size: 0x8)
    class UTextBlock* Text_ButtonText;                                                // 0x0290 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0298 (size: 0x8)
    FWBP_DialogButtonItem_COnClickButton OnClickButton;                               // 0x02A0 (size: 0x10)
    void OnClickButton();
    FVector2D ButtonSize;                                                             // 0x02B0 (size: 0x10)
    FString ButtonText;                                                               // 0x02C0 (size: 0x10)
    bool PlayedSelectEffect;                                                          // 0x02D0 (size: 0x1)
    FVGTextSymbol LocalizedText;                                                      // 0x02D4 (size: 0x8)

    void SetLocalizedText();
    void UpdateFocus();
    void SetText(FString String);
    void SetButtonSIze(FVector2D Size);
    void BndEvt__WBP_DialogButtonItem_Button_Root_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void BndEvt__Button_Root_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnAddedToFocusPath(FFocusEvent InFocusEvent);
    void OnRemovedFromFocusPath(FFocusEvent InFocusEvent);
    void Construct();
    void ExecuteUbergraph_WBP_DialogButtonItem(int32 EntryPoint);
    void OnClickButton__DelegateSignature();
}; // Size: 0x2DC

#endif
