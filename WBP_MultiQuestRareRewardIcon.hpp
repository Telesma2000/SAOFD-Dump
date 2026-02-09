#ifndef UE4SS_SDK_WBP_MultiQuestRareRewardIcon_HPP
#define UE4SS_SDK_WBP_MultiQuestRareRewardIcon_HPP

class UWBP_MultiQuestRareRewardIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_CheckMark;                                                      // 0x0280 (size: 0x8)
    class UImage* IMG_Icon;                                                           // 0x0288 (size: 0x8)
    class UImage* IMG_Icon_BackBlur;                                                  // 0x0290 (size: 0x8)
    class UOverlay* OVL_Get;                                                          // 0x0298 (size: 0x8)
    class USizeBox* SIZE_IconSize;                                                    // 0x02A0 (size: 0x8)
    FVector2D IconSize;                                                               // 0x02A8 (size: 0x10)

    void SetIconSize(FVector2D Size);
    void Setup(bool IsGet, class UTexture2D* Icon);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_MultiQuestRareRewardIcon(int32 EntryPoint);
}; // Size: 0x2B8

#endif
