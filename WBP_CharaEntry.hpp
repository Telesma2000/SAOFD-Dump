#ifndef UE4SS_SDK_WBP_CharaEntry_HPP
#define UE4SS_SDK_WBP_CharaEntry_HPP

class UWBP_CharaEntry_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0308 (size: 0x8)
    class UImage* IMG_Character;                                                      // 0x0310 (size: 0x8)
    class USizeBox* SIZE_WidgetSize;                                                  // 0x0318 (size: 0x8)
    class UTextBlock* TXT_CharacterName;                                              // 0x0320 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0328 (size: 0x8)
    int32 Index;                                                                      // 0x0330 (size: 0x4)

    int32 GetIndex();
    void UpdateSelect(bool IsSelected);
    void Setup(int32 Index, EVGCharaUnique CharaUnique, FText CharaName);
    void SetCharacterImage(EVGCharaUnique CharaUnique);
    void UpdateStyle(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_CharaEntry(int32 EntryPoint);
}; // Size: 0x334

#endif
