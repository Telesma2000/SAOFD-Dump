#ifndef UE4SS_SDK_WBP_SkinItemStatus_HPP
#define UE4SS_SDK_WBP_SkinItemStatus_HPP

class UWBP_SkinItemStatus_C : public UUserWidget
{
    class UBorder* Border_EquipLocation;                                              // 0x0278 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Information;                              // 0x0280 (size: 0x8)
    class UTextBlock* TextBlock_EquipLocation;                                        // 0x0288 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0290 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0298 (size: 0x8)
    class UWBP_ItemIcon_C* WBP_ItemIcon;                                              // 0x02A0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x02A8 (size: 0x8)

    void ConvertTag(FText Input, FText& Output);
    void Setup(int32 Index, EVGCharaUnique SelectCharacter);
}; // Size: 0x2B0

#endif
