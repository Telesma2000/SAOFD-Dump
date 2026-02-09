#ifndef UE4SS_SDK_WBP_BattleResultEachRanking_HPP
#define UE4SS_SDK_WBP_BattleResultEachRanking_HPP

class UWBP_BattleResultEachRanking_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0280 (size: 0x8)
    class UImage* Image_DotPartition_1;                                               // 0x0288 (size: 0x8)
    class UImage* Image_DotPartition_2;                                               // 0x0290 (size: 0x8)
    class UImage* Image_DotPartition_3;                                               // 0x0298 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x02A0 (size: 0x8)
    class UScaleBox* ScaleBox_1;                                                      // 0x02A8 (size: 0x8)
    class UTextBlock* Text_CharaName;                                                 // 0x02B0 (size: 0x8)
    class UTextBlock* Text_PlayerName;                                                // 0x02B8 (size: 0x8)
    class UTextBlock* Text_Rank;                                                      // 0x02C0 (size: 0x8)
    class UTextBlock* TXT_Score;                                                      // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_PlatformIcon;                               // 0x02D0 (size: 0x8)
    class USGCharacterUIAsset* UIAsset;                                               // 0x02D8 (size: 0x8)

    void Setup(FSGBattleRankingData data);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_BattleResultEachRanking(int32 EntryPoint);
}; // Size: 0x2E0

#endif
