#ifndef UE4SS_SDK_WBP_ConditionItemSelectButton_HPP
#define UE4SS_SDK_WBP_ConditionItemSelectButton_HPP

class UWBP_ConditionItemSelectButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Chara;                                                        // 0x0308 (size: 0x8)
    class UImage* IMG_Button;                                                         // 0x0310 (size: 0x8)
    class UVGTextBlock* VGTextBlock_ConditionItemName;                                // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    int32 Index;                                                                      // 0x0328 (size: 0x4)

    int32 GetIndex();
    void UpdateSelect(bool IsSelect);
    void Setup(FText ConditionItemText, int32 Index, bool IsLeftText, class UTexture2D* CharacterImage);
    void OnChangedSelected(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ConditionItemSelectButton(int32 EntryPoint);
}; // Size: 0x32C

#endif
