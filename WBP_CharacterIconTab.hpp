#ifndef UE4SS_SDK_WBP_CharacterIconTab_HPP
#define UE4SS_SDK_WBP_CharacterIconTab_HPP

class UWBP_CharacterIconTab_C : public USGFocusManagerWidget
{
    class UHorizontalBox* HorizontalBox_ChangeCharaTab;                               // 0x0568 (size: 0x8)
    class UImage* Image_Center;                                                       // 0x0570 (size: 0x8)
    class UWBP_CharacterIconButton_C* WBP_CharacterIconButton_Left;                   // 0x0578 (size: 0x8)
    class UWBP_CharacterIconButton_C* WBP_CharacterIconButton_Right;                  // 0x0580 (size: 0x8)
    class USGCharacterUIAsset* UIAsset;                                               // 0x0588 (size: 0x8)
    int32 CharacterCount;                                                             // 0x0590 (size: 0x4)

    void GetCharacterCount(int32& Count);
    void GetCharacterIcon(EVGCharaUnique unique, class UTexture2D*& Icon);
    void Setup(TArray<EVGCharaUnique>& ids);
}; // Size: 0x594

#endif
