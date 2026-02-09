#ifndef UE4SS_SDK_WBP_CharacterCustomizeEmoteListButton_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEmoteListButton_HPP

class UWBP_CharacterCustomizeEmoteListButton_C : public USGEmoteListItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0340 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0348 (size: 0x8)
    class UImage* IMG_Emote;                                                          // 0x0350 (size: 0x8)
    class UImage* IMG_New;                                                            // 0x0358 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0360 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0368 (size: 0x8)
    FWBP_CharacterCustomizeEmoteListButton_CRemoveAllNewFlagDiapatcher RemoveAllNewFlagDiapatcher; // 0x0370 (size: 0x10)
    void RemoveAllNewFlagDiapatcher();

    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void OnSetup(const FSGCharacterCustomizeEmoteItem& ItemData);
    void OnRemoveAllNewFlag();
    void ExecuteUbergraph_WBP_CharacterCustomizeEmoteListButton(int32 EntryPoint);
    void RemoveAllNewFlagDiapatcher__DelegateSignature();
}; // Size: 0x380

#endif
