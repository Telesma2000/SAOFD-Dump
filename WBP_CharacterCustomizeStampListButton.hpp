#ifndef UE4SS_SDK_WBP_CharacterCustomizeStampListButton_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStampListButton_HPP

class UWBP_CharacterCustomizeStampListButton_C : public USGStampListItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0340 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0348 (size: 0x8)
    class UImage* IMG_New;                                                            // 0x0350 (size: 0x8)
    class UImage* IMG_Stamp;                                                          // 0x0358 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0360 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0368 (size: 0x8)
    FWBP_CharacterCustomizeStampListButton_CRemoveAllNewFlagDiapatcher RemoveAllNewFlagDiapatcher; // 0x0370 (size: 0x10)
    void RemoveAllNewFlagDiapatcher();

    void ChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void OnSetup(const FSGCharacterCustomizeStampItem& ItemData);
    void OnRemoveAllNewFlag();
    void ExecuteUbergraph_WBP_CharacterCustomizeStampListButton(int32 EntryPoint);
    void RemoveAllNewFlagDiapatcher__DelegateSignature();
}; // Size: 0x380

#endif
