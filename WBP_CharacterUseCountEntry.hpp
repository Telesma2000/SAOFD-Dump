#ifndef UE4SS_SDK_WBP_CharacterUseCountEntry_HPP
#define UE4SS_SDK_WBP_CharacterUseCountEntry_HPP

class UWBP_CharacterUseCountEntry_C : public USGFocusWidget
{
    class UProgressBar* ProgressBar_UserPercent;                                      // 0x0300 (size: 0x8)
    class UTextBlock* TextBlock_CharacterName;                                        // 0x0308 (size: 0x8)
    class UTextBlock* TextBlock_OrderNum;                                             // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock_UseCount;                                             // 0x0318 (size: 0x8)

    void Setup(FText CharaName, FText OrderNum, FText PlayCount, double Percent);
}; // Size: 0x320

#endif
