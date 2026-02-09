#ifndef UE4SS_SDK_WBP_CharacterCustomizeStampCategoryButton_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStampCategoryButton_HPP

class UWBP_CharacterCustomizeStampCategoryButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0308 (size: 0x8)
    class UImage* IMG_Stamp;                                                          // 0x0310 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)
    class UWidgetSwitcher* WS_Icon;                                                   // 0x0328 (size: 0x8)

    void SetupStamp(class UTexture2D* Icon, FText Name, bool IsNew, bool IsShortcut);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_CharacterCustomizeStampCategoryButton(int32 EntryPoint);
}; // Size: 0x330

#endif
