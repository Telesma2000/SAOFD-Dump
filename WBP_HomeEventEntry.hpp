#ifndef UE4SS_SDK_WBP_HomeEventEntry_HPP
#define UE4SS_SDK_WBP_HomeEventEntry_HPP

class UWBP_HomeEventEntry_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_1stCharacter;                                                   // 0x0308 (size: 0x8)
    class UImage* IMG_2ndCharacter;                                                   // 0x0310 (size: 0x8)
    class UImage* IMG_3rdCharacter;                                                   // 0x0318 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0320 (size: 0x8)
    class UTextBlock* TXT_HomeEventText;                                              // 0x0328 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0330 (size: 0x8)
    int32 Index;                                                                      // 0x0338 (size: 0x4)

    int32 GetIndex();
    void Setup(int32 Index, FText Title, class UTexture2D* FirstCharacter, class UTexture2D* SecondCharacter, class UTexture2D* ThirdCharacter);
    void SetCharacterImage(class UImage* Image, class UTexture2D* Texture);
    void UpdateStyle(bool IsSelected);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomeEventEntry(int32 EntryPoint);
}; // Size: 0x33C

#endif
