#ifndef UE4SS_SDK_WBP_ChallengeTowerCharacterIcon_HPP
#define UE4SS_SDK_WBP_ChallengeTowerCharacterIcon_HPP

class UWBP_ChallengeTowerCharacterIcon_C : public USGChallengeTowerCharacterIcon
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    class USizeBox* SizeBox_Base;                                                     // 0x02A0 (size: 0x8)
    FVector2D Size;                                                                   // 0x02A8 (size: 0x10)

    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ChallengeTowerCharacterIcon(int32 EntryPoint);
}; // Size: 0x2B8

#endif
