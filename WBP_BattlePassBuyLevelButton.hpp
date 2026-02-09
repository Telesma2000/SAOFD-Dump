#ifndef UE4SS_SDK_WBP_BattlePassBuyLevelButton_HPP
#define UE4SS_SDK_WBP_BattlePassBuyLevelButton_HPP

class UWBP_BattlePassBuyLevelButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x0310 (size: 0x8)
    class UVGTextBlock* VGTextBlock;                                                  // 0x0318 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0320 (size: 0x8)

    void ChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_BattlePassBuyLevelButton(int32 EntryPoint);
}; // Size: 0x328

#endif
