#ifndef UE4SS_SDK_WBP_CharacterRankUpItem_HPP
#define UE4SS_SDK_WBP_CharacterRankUpItem_HPP

class UWBP_CharacterRankUpItem_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0308 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock_CharacterRank;                                        // 0x0318 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0320 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0328 (size: 0x8)
    class USGCharacterUIAsset* UIAsset;                                               // 0x0330 (size: 0x8)

    void Setup(FSGCharacterRankUpDisplayData Struct);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_CharacterRankUpItem(int32 EntryPoint);
}; // Size: 0x338

#endif
