#ifndef UE4SS_SDK_WBP_ChallengeTowerQuestButton_HPP
#define UE4SS_SDK_WBP_ChallengeTowerQuestButton_HPP

class UWBP_ChallengeTowerQuestButton_C : public USGChallengeTowerQuestButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0340 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0348 (size: 0x8)
    class UImage* Image_BossIcon;                                                     // 0x0350 (size: 0x8)
    class UTextBlock* TextBlock_ClearNum;                                             // 0x0358 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0360 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0368 (size: 0x8)

    void ChangedFocus(bool IsFocus);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ChallengeTowerQuestButton(int32 EntryPoint);
}; // Size: 0x370

#endif
