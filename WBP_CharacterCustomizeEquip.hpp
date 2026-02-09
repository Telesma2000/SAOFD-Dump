#ifndef UE4SS_SDK_WBP_CharacterCustomizeEquip_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEquip_HPP

class UWBP_CharacterCustomizeEquip_C : public USGCharacterCustomizeEquipWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0658 (size: 0x8)
    class UWidgetAnimation* anim_talisman_rework_upgrade;                             // 0x0660 (size: 0x8)
    class UWidgetAnimation* anim_talisman_rework_out;                                 // 0x0668 (size: 0x8)
    class UWidgetAnimation* anim_talisman_rework_in;                                  // 0x0670 (size: 0x8)
    class UWidgetAnimation* anim_show_quest_info_out;                                 // 0x0678 (size: 0x8)
    class UWidgetAnimation* anim_show_quest_info_in;                                  // 0x0680 (size: 0x8)
    class UWidgetAnimation* anim_EquipRankUp;                                         // 0x0688 (size: 0x8)
    class UWidgetAnimation* anim_equip_rankup_out;                                    // 0x0690 (size: 0x8)
    class UWidgetAnimation* anim_equip_rankup_in;                                     // 0x0698 (size: 0x8)
    class UWidgetAnimation* anim_special_effect_replacement;                          // 0x06A0 (size: 0x8)
    class UWidgetAnimation* anim_effect_sphere_result_out;                            // 0x06A8 (size: 0x8)
    class UWidgetAnimation* anim_effect_sphere_result_in;                             // 0x06B0 (size: 0x8)
    class UWidgetAnimation* anim_effect_sphere_out;                                   // 0x06B8 (size: 0x8)
    class UWidgetAnimation* anim_effect_sphere_in;                                    // 0x06C0 (size: 0x8)
    class UWidgetAnimation* anim_select_special_effect_out;                           // 0x06C8 (size: 0x8)
    class UWidgetAnimation* anim_select_special_effect_in;                            // 0x06D0 (size: 0x8)
    class UWidgetAnimation* anim_show_skin_status_out;                                // 0x06D8 (size: 0x8)
    class UWidgetAnimation* anim_show_skin_status_in;                                 // 0x06E0 (size: 0x8)
    class UWidgetAnimation* anim_detailed_status_out;                                 // 0x06E8 (size: 0x8)
    class UWidgetAnimation* anim_detailed_status_in;                                  // 0x06F0 (size: 0x8)
    class UWidgetAnimation* anim_disassemble_out;                                     // 0x06F8 (size: 0x8)
    class UWidgetAnimation* anim_disassemble_in;                                      // 0x0700 (size: 0x8)
    class UWidgetAnimation* anim_passive_status_out;                                  // 0x0708 (size: 0x8)
    class UWidgetAnimation* anim_passive_status_in;                                   // 0x0710 (size: 0x8)
    class UWidgetAnimation* Anim_Upgrade;                                             // 0x0718 (size: 0x8)
    class UWidgetAnimation* anim_strengthen_out;                                      // 0x0720 (size: 0x8)
    class UWidgetAnimation* anim_strengthen_in;                                       // 0x0728 (size: 0x8)
    class UWidgetAnimation* Anim_LoadOutStatus_Out;                                   // 0x0730 (size: 0x8)
    class UWidgetAnimation* Anim_LoadOutStatus_In;                                    // 0x0738 (size: 0x8)
    class UWidgetAnimation* anim_loadout_out;                                         // 0x0740 (size: 0x8)
    class UWidgetAnimation* anim_loadout_in;                                          // 0x0748 (size: 0x8)
    class UWidgetAnimation* anim_item_status_out;                                     // 0x0750 (size: 0x8)
    class UWidgetAnimation* anim_item_status_in;                                      // 0x0758 (size: 0x8)
    class UWidgetAnimation* anim_total_status_out;                                    // 0x0760 (size: 0x8)
    class UWidgetAnimation* anim_total_status_in;                                     // 0x0768 (size: 0x8)
    class UWidgetAnimation* anim_item_list_out;                                       // 0x0770 (size: 0x8)
    class UWidgetAnimation* anim_item_list_in;                                        // 0x0778 (size: 0x8)
    class UWidgetAnimation* anim_root_out;                                            // 0x0780 (size: 0x8)
    class UWidgetAnimation* anim_root_in;                                             // 0x0788 (size: 0x8)
    class UHorizontalBox* HorizontalBox_BossAttribute;                                // 0x0790 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RegisterLoadout;                              // 0x0798 (size: 0x8)
    class UImage* IMG_Arrow;                                                          // 0x07A0 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x07A8 (size: 0x8)
    class UImage* IMG_Mode_Brackets_L;                                                // 0x07B0 (size: 0x8)
    class UImage* IMG_Mode_Brackets_R;                                                // 0x07B8 (size: 0x8)
    class UOverlay* Overlay_Center;                                                   // 0x07C0 (size: 0x8)
    class UOverlay* OVL_EnhancementMaterialZItemList;                                 // 0x07C8 (size: 0x8)
    class UOverlay* OVL_LuckBoosterList;                                              // 0x07D0 (size: 0x8)
    class UOverlay* OVL_QuestInfo;                                                    // 0x07D8 (size: 0x8)
    class UOverlay* OVL_ReplacementItemList;                                          // 0x07E0 (size: 0x8)
    class UOverlay* OVL_TalismanMoneyList;                                            // 0x07E8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x07F0 (size: 0x8)
    class USizeBox* SIZEBOX_LuckBooster;                                              // 0x07F8 (size: 0x8)
    class UTextBlock* TXT_BossDamageResistance;                                       // 0x0800 (size: 0x8)
    class UTextBlock* TXT_BossDamageWeakness;                                         // 0x0808 (size: 0x8)
    class UTextBlock* TXT_LimitRank_Num;                                              // 0x0810 (size: 0x8)
    class UTextBlock* TXT_LuckBooster;                                                // 0x0818 (size: 0x8)
    class UTextBlock* TXT_Title;                                                      // 0x0820 (size: 0x8)
    class UVGTextBlock* VGTXT_QuestName;                                              // 0x0828 (size: 0x8)
    class UVGTextBlock* VGTXT_Tier;                                                   // 0x0830 (size: 0x8)
    class UWBP_CharacterCustomizeEquipList_C* WBP_CharacterCustomizeEquipList;        // 0x0838 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CMN_QuestInfo;                                     // 0x0840 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem;                                  // 0x0848 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_0;                                // 0x0850 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_1;                                // 0x0858 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_2;                                // 0x0860 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_3;                                // 0x0868 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_4;                                // 0x0870 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_5;                                // 0x0878 (size: 0x8)
    class UWBP_DeconstructStatus_C* WBP_DeconstructStatus;                            // 0x0880 (size: 0x8)
    class UWBP_EachStatus_C* WBP_EachStatus;                                          // 0x0888 (size: 0x8)
    class UWBP_EachStatus_C* WBP_EachStatus_EffectSphere;                             // 0x0890 (size: 0x8)
    class UWBP_EachStatus_C* WBP_EachStatusEquipRankUp;                               // 0x0898 (size: 0x8)
    class UWBP_EffectSphereItemList_C* WBP_EffectSphereItemList;                      // 0x08A0 (size: 0x8)
    class UWBP_EffectSphereResult_C* WBP_EffectSphereResult;                          // 0x08A8 (size: 0x8)
    class UWBP_Loadout_C* WBP_Loadout;                                                // 0x08B0 (size: 0x8)
    class UWBP_MaterialList_C* WBP_MaterialList;                                      // 0x08B8 (size: 0x8)
    class UWBP_NowEquipment_C* WBP_NowEquipment;                                      // 0x08C0 (size: 0x8)
    class UWBP_NowEquipment_C* WBP_NowEquipment_MySet;                                // 0x08C8 (size: 0x8)
    class UWBP_PassiveSkillStatus_C* WBP_PassiveSkillStatus;                          // 0x08D0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x08D8 (size: 0x8)
    class UWBP_SelectLuckBoosterButton_C* WBP_SelectLuckBoosterButton;                // 0x08E0 (size: 0x8)
    class UWBP_ShowSkinStatus_C* WBP_ShowSkinStatus;                                  // 0x08E8 (size: 0x8)
    class UWBP_SpecialEffectInfomation_C* WBP_SpecialEffectInfomation;                // 0x08F0 (size: 0x8)
    class UWBP_SpecialEffectTotal_C* WBP_SpecialEffectTotal;                          // 0x08F8 (size: 0x8)
    class UWBP_TalismanReworkDetail_C* WBP_TalismanReworkDetail;                      // 0x0900 (size: 0x8)
    class UWBP_TotalStatus_C* WBP_TotalStatus;                                        // 0x0908 (size: 0x8)
    class UWBP_TotalStatus_C* WBP_TotalStatus_Loadout;                                // 0x0910 (size: 0x8)
    class UWBP_UpgradeStatus_C* WBP_UpgradeStatus;                                    // 0x0918 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Center;                                     // 0x0920 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Left;                                       // 0x0928 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Menu;                                       // 0x0930 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_RegisterLoadout;                            // 0x0938 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Right;                                      // 0x0940 (size: 0x8)
    class UWidgetSwitcher* WS_ItemList;                                               // 0x0948 (size: 0x8)
    FWBP_CharacterCustomizeEquip_COnPostConstruct OnPostConstruct;                    // 0x0950 (size: 0x10)
    void OnPostConstruct();
    ESGCharacterCustomizeEquipCursor EquipSlot;                                       // 0x0960 (size: 0x1)
    FWBP_CharacterCustomizeEquip_COnChangeCharacterDispacher OnChangeCharacterDispacher; // 0x0968 (size: 0x10)
    void OnChangeCharacterDispacher(bool IsVisible);
    FWBP_CharacterCustomizeEquip_COnVisible3DCharacterDispacher OnVisible3DCharacterDispacher; // 0x0978 (size: 0x10)
    void OnVisible3DCharacterDispacher(bool IsVisible);
    TArray<class UTexture2D*> MaterialImageArray;                                     // 0x0988 (size: 0x10)
    ESGCharacterCustomizeEquipMode NowEquipMode;                                      // 0x0998 (size: 0x1)
    int32 CurrentListIndex;                                                           // 0x099C (size: 0x4)
    FWBP_CharacterCustomizeEquip_COnUpdateNewIconEquipTab OnUpdateNewIconEquipTab;    // 0x09A0 (size: 0x10)
    void OnUpdateNewIconEquipTab(bool IsVisible);

    void IsCollapsedTierText(bool& is_collapsed);
    void UpdateQuestInfo(bool isMulti, bool IsDisplayBossInfo);
    void ChangeEquipRankUpMode(ESGEquipRankUpMode prev, ESGEquipRankUpMode Next);
    void UpdateEachStatusEquipRankUp(ESGCharacterCustomizeEquipCursor Cursor, int32 Index, EVGCharaUnique Chara, double BaseParameter, double ChangeParameter);
    void UpdateSpecialEffectInfomationForEffectSphere(bool isDisplay, FText information, double PositionY, bool isList);
    void Update Each Status Sphere Effect(ESGCharacterCustomizeEquipCursor Cursor, int32 Index, EVGCharaUnique CharaUnique);
    void ChangeEffectSphereReplacementMode(ESGSpecialEffectReplacementMode prev, ESGSpecialEffectReplacementMode Next);
    void SetLuckBoosterText(int32 Category);
    bool OnToggleDisplayLoadoutStatus();
    void UpdateSpecialEffectInfomation(bool isDisplay, FText information, double PositionY);
    void ChangeWeaponSkinAnim(bool isVisble);
    void ToggleDisplayLoadoutStatus(bool& IsVisible);
    void UpdateLoadoutItem(int32 Index, bool IsEmpty, bool IsError, TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeEquipmentData> List);
    void UpdateLoadoutInfomation(int32 Index, bool IsEmpty, bool IsError);
    void UpdateEachStatus(ESGCharacterCustomizeEquipCursor Cursor, int32 Index, ESGCharacterCustomizeEquipMode Mode, EVGCharaUnique CharaUnique, bool IsHideDisposal);
    void Loadout State Toggle Visible 3DCharacter Dispacher();
    void OnIsRegisterLoadout(bool is_register);
    void HideDetailedStatusWindow();
    void ToggleTotalStatusPreview(class UWidgetSwitcher* widget_switcher);
    void ShowDetailedStatusWIndow();
    void ChangeModeWithTransition(ESGCharacterCustomizeEquipMode prev, ESGCharacterCustomizeEquipMode Next);
    void ChangeSkinState(bool IsSkin);
    void GetRarityFrameAndBG(EVGItemRarity Rarity, class UTexture2D*& Frame, class UTexture2D*& BG);
    int32 GetSelectListIndex();
    void OnSuccessUpgrade(int32 ID);
    void SetColAndMaterials(bool is_visible);
    void UpdateStrengthenStatus(int32 ListIndex, ESGCharacterCustomizeEquipCursor Cursor, EVGCharaUnique CharaUnique);
    bool IsPlayingChildWidgetTransitionAnimation();
    void WBP_CharacterCustomizeEquip_AutoGenFunc(bool& Output);
    void IsEquipListMode(ESGCharacterCustomizeEquipMode NowMode, bool& IsEquipListMode);
    void Update Item Status From SaveData(int32 ListIndex);
    void Update Item Status(class UBP_IconEntryItem_C* ItemData);
    void TermEquipList(ESGCharacterCustomizeEquipMode EquipMode);
    void SetupEquipList(ESGCharacterCustomizeEquipMode EquipMode, ESGCharacterCustomizeEquipCursor Cursor);
    void OnVisible();
    void Construct();
    void OnChangeModeWithTransition(ESGCharacterCustomizeEquipMode prev, ESGCharacterCustomizeEquipMode Next);
    void OnActivedFromWidgetSwitcher();
    void OnChangeMode(ESGCharacterCustomizeEquipMode Now);
    void OnRequestOpenDialog(ESGCharacterCustomizeEquipOpenRequest OpenRequest);
    void WidgetAnimationEvt_anim_Upgrade_K2Node_WidgetAnimationEvent_0();
    void OnToggleFavorite();
    void OnUpdateNowEquipedItem(const TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeEquipmentData>& List);
    void OnUpdateListData();
    void OnUpdateEachStatus(ESGCharacterCustomizeEquipCursor EquipCursor, int32 Index, ESGCharacterCustomizeEquipMode Mode, EVGCharaUnique CharaUnique, bool IsHideDisposal);
    void OnUpdateDeconstructData(FSGEquipDeconstructionResultBP DeconstructionResult);
    void OnPlayUpgradeAnimation();
    void OnUpdateSpecialEffectInfomation(bool isDisplay, const FText& Infomation, float PositionY);
    void OnHideDetailedStatus();
    void OnInitializeLoadoutWidget();
    void OnUpdateLoadoutItem(int32 Index, bool IsEmpty, bool IsError, const TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeEquipmentData>& List);
    void OnDeconstructedInventoryItems();
    void OnChangeSkinStatus(bool IsOn);
    void OnChangeModeNotRoot();
    void OnUpdateCustomizeTab(bool isVisble);
    void OnUpdateLuckBoosterText(int32 catagory);
    void OnUpdateLuckBoosterDisplay(bool isMulti, int32 goodLuckBoosterNum, int32 luckBoosterNum, int32 greatLuckBoosterNum);
    void OnChangeSpecialEffectReplacementMode(ESGSpecialEffectReplacementMode prev, ESGSpecialEffectReplacementMode Next);
    void OnUpdateEffectSphereListData();
    void OnUpdateEachStatusEffectSphere(ESGCharacterCustomizeEquipCursor EquipCursor, int32 Index, EVGCharaUnique CharaUnique);
    void OnUpdateSpecialEffectInfomationForEffectSphere(bool isDisplay, const FText& Infomation, float PositionY, bool isList);
    void WidgetAnimationEvt_anim_effect_sphere_in_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_anim_select_special_effect_in_K2Node_WidgetAnimationEvent_2();
    void OnChangedEffectSphereResult(bool IsOpen);
    void OnUpdateEffectSphereResult(const FText& Text, const class UTexture2D* Icon, float Value, int32 Num);
    void OpenSortList();
    void CloseSortList();
    void OnUpdateInheritanceCrystalNum(int32 Value);
    void OnUpdateSyntheticItemNum(int32 Value);
    void OnPlaySpecialEffectReplacementAnimation();
    void WidgetAnimationEvt_anim_special_effect_replacement_K2Node_WidgetAnimationEvent_3();
    void OnChangeSelectedListItemName(int32 Index, const FText& Text);
    void OnUpdateEnhancementMaterialZNum(int32 Value);
    void OnUpdateEachStatusEquipRankUp(ESGCharacterCustomizeEquipCursor EquipCursor, int32 Index, EVGCharaUnique CharaUnique, float BaseParameter, float ChangeParameter);
    void OnChangeEquipRankUpMode(ESGEquipRankUpMode prev, ESGEquipRankUpMode Next);
    void WidgetAnimationEvt_anim_EquipRankUp_K2Node_WidgetAnimationEvent_4();
    void OnPlayEquipRankUpAnimation();
    void OnChangeDismantled(bool isTalisman);
    void OnUpdateDeconstructTalismanMoneyData(int32 DeconstructionResult);
    void OnUpdateTalismanMoneyNum(int32 Value);
    void OnChangedDisplayQuestInfo(bool is_display);
    void OnUpdateQuestInfo(bool isMulti, bool is_dispaly_boss_info);
    void OnReworkedSpecialEffect(bool IsOpen);
    void OnPlayTalismanReworkUpgradeAnimation();
    void OnSetTalismanReworkDetail(const FText& detailText);
    void SetEachSpecialEffect(int32 specialEffectIndex, const FText& detailText, float Value, bool IsHighLevel, bool IsLegendary, bool IsOmega);
    void WidgetAnimationEvt_anim_talisman_rework_upgrade_K2Node_WidgetAnimationEvent_5();
    void OnToggleTotalStatusPreview();
    void ExecuteUbergraph_WBP_CharacterCustomizeEquip(int32 EntryPoint);
    void OnUpdateNewIconEquipTab__DelegateSignature(bool IsVisible);
    void OnVisible3DCharacterDispacher__DelegateSignature(bool IsVisible);
    void OnChangeCharacterDispacher__DelegateSignature(bool IsVisible);
    void OnPostConstruct__DelegateSignature();
}; // Size: 0x9B0

#endif
