#ifndef UE4SS_SDK_WBP_UpgradeStatus_HPP
#define UE4SS_SDK_WBP_UpgradeStatus_HPP

class UWBP_UpgradeStatus_C : public UUserWidget
{
    class UBorder* Border_Elemental;                                                  // 0x0278 (size: 0x8)
    class UTextBlock* TextBlock_Attribute;                                            // 0x0280 (size: 0x8)
    class UTextBlock* TextBlock_Category;                                             // 0x0288 (size: 0x8)
    class UTextBlock* TextBlock_Rarity;                                               // 0x0290 (size: 0x8)
    class UTextBlock* TXT_Grade;                                                      // 0x0298 (size: 0x8)
    class UTextBlock* TXT_Rank;                                                       // 0x02A0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_LabelEachStatus_1;                                // 0x02A8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_StrengthenName;                                   // 0x02B0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x02B8 (size: 0x8)
    class UWBP_EachStatusChange_C* WBP_EachStatusChange_Atk_After;                    // 0x02C0 (size: 0x8)
    class UWBP_EachStatusChange_C* WBP_EachStatusChange_HP__After;                    // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_DisplayStatus;                              // 0x02D0 (size: 0x8)

    void SetupItemList(FSGItemUpgradeStatusData data);
    void Setup(int32 Index, ESGCharacterCustomizeEquipCursor Cursor, EVGCharaUnique CharaUnique);
}; // Size: 0x2D8

#endif
