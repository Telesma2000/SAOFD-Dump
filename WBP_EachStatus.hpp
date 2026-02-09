#ifndef UE4SS_SDK_WBP_EachStatus_HPP
#define UE4SS_SDK_WBP_EachStatus_HPP

class UWBP_EachStatus_C : public USGFocusManagerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0568 (size: 0x8)
    class UImage* Arrow;                                                              // 0x0570 (size: 0x8)
    class UBorder* Border_ItemRank;                                                   // 0x0578 (size: 0x8)
    class UBorder* Border_NormalAttackAttribute;                                      // 0x0580 (size: 0x8)
    class UBorder* Border_Rarity;                                                     // 0x0588 (size: 0x8)
    class UBorder* Border_Restriction;                                                // 0x0590 (size: 0x8)
    class UTextBlock* TextBlock_HPPercent;                                            // 0x0598 (size: 0x8)
    class UTextBlock* TextBlock_ItemAttribute;                                        // 0x05A0 (size: 0x8)
    class UTextBlock* TextBlock_ItemCategory;                                         // 0x05A8 (size: 0x8)
    class UTextBlock* TextBlock_PercentLabel;                                         // 0x05B0 (size: 0x8)
    class UTextBlock* TextBlock_Rarity;                                               // 0x05B8 (size: 0x8)
    class UTextBlock* TextBlock_Restriction;                                          // 0x05C0 (size: 0x8)
    class UTextBlock* TXT_BaseItemRank;                                               // 0x05C8 (size: 0x8)
    class UTextBlock* TXT_Grade;                                                      // 0x05D0 (size: 0x8)
    class UTextBlock* TXT_Grade_1;                                                    // 0x05D8 (size: 0x8)
    class UTextBlock* TXT_ItemRank;                                                   // 0x05E0 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x05E8 (size: 0x8)
    class UTextBlock* TXT_NextItemRank;                                               // 0x05F0 (size: 0x8)
    class UTextBlock* TXT_UpgradeDisposal;                                            // 0x05F8 (size: 0x8)
    class UImage* UP_icon;                                                            // 0x0600 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Equip;                                            // 0x0608 (size: 0x8)
    class UVGTextBlock* VGTXT_Status;                                                 // 0x0610 (size: 0x8)
    class UVerticalBox* VRT_DisposalMaterial;                                         // 0x0618 (size: 0x8)
    class UVerticalBox* VRT_DisposalMaterial_1;                                       // 0x0620 (size: 0x8)
    class UVerticalBox* VRT_ElementalEffect;                                          // 0x0628 (size: 0x8)
    class UVerticalBox* VRT_UpgradeDisposal;                                          // 0x0630 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0638 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Disposal_Col;                                // 0x0640 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Disposal_Material;                           // 0x0648 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Disposal_TalismanMoney;                      // 0x0650 (size: 0x8)
    class UWBP_EachStatusChange_C* WBP_EachStatusChange_Atk;                          // 0x0658 (size: 0x8)
    class UWBP_EachStatusChange_C* WBP_EachStatusChange_HP;                           // 0x0660 (size: 0x8)
    class UWBP_ItemIcon_C* WBP_ItemIcon;                                              // 0x0668 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0670 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_1;                                 // 0x0678 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_2;                                 // 0x0680 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_3;                                 // 0x0688 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll_4;                                 // 0x0690 (size: 0x8)
    class UWBP_StatusSpecialEffectData_C* WBP_StatusSpecialEffectData;                // 0x0698 (size: 0x8)
    class UWBP_StatusSpecialEffectData_C* WBP_StatusSpecialEffectData_1;              // 0x06A0 (size: 0x8)
    class UWBP_StatusSpecialEffectData_C* WBP_StatusSpecialEffectData_2;              // 0x06A8 (size: 0x8)
    class UWBP_StatusSpecialEffectData_C* WBP_StatusSpecialEffectData_3;              // 0x06B0 (size: 0x8)
    class UWBP_StatusSpecialEffectData_C* WBP_StatusSpecialEffectData_Attribute;      // 0x06B8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher;                                            // 0x06C0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_DisplayStatus;                              // 0x06C8 (size: 0x8)
    class UWidgetSwitcher* WS_UpgradeDisposal;                                        // 0x06D0 (size: 0x8)
    FVGTextSymbol titleText;                                                          // 0x06D8 (size: 0x8)

    void SetupRankUp(int32 rank, double BaseParameter, double ChangeParameter, bool IsItemStatus);
    void UpdateEnabledEachSpecialEffects(bool IsSelectMode);
    void SetupEnableForSpecialEffect(bool IsEnabled);
    void SetupItemList(FSGItemStatusData data);
    void SetupEachSpecialEffect(int32 Index, FText Name, double Value, bool IsHighLevel, bool IsLegendary, bool IsOmega);
    void Setup(int32 Index, ESGCharacterCustomizeEquipCursor EquipCursor, bool IsUpgradeMode, EVGCharaUnique CharaUnique, bool IsItemList, bool IsHideDisposal);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_EachStatus(int32 EntryPoint);
}; // Size: 0x6E0

#endif
