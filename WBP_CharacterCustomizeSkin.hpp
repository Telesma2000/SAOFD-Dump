#ifndef UE4SS_SDK_WBP_CharacterCustomizeSkin_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeSkin_HPP

class UWBP_CharacterCustomizeSkin_C : public USGCharacterCustomizeSkinWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E8 (size: 0x8)
    class UWidgetAnimation* anim_other_list_out;                                      // 0x05F0 (size: 0x8)
    class UWidgetAnimation* anim_other_list_in;                                       // 0x05F8 (size: 0x8)
    class UWidgetAnimation* anim_loadout_out;                                         // 0x0600 (size: 0x8)
    class UWidgetAnimation* anim_loadout_in;                                          // 0x0608 (size: 0x8)
    class UWidgetAnimation* anim_item_list_out;                                       // 0x0610 (size: 0x8)
    class UWidgetAnimation* anim_item_list_in;                                        // 0x0618 (size: 0x8)
    class UWidgetAnimation* anim_item_status_out;                                     // 0x0620 (size: 0x8)
    class UWidgetAnimation* anim_item_status_in;                                      // 0x0628 (size: 0x8)
    class UWidgetAnimation* anim_root_out;                                            // 0x0630 (size: 0x8)
    class UWidgetAnimation* anim_root_in;                                             // 0x0638 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RegisterLoadout;                              // 0x0640 (size: 0x8)
    class UHorizontalBox* HRZBOX_ChangeUltimate;                                      // 0x0648 (size: 0x8)
    class UOverlay* OVL_EnabledOverrideUltimateSkill;                                 // 0x0650 (size: 0x8)
    class UScrollBox* ScrollBox;                                                      // 0x0658 (size: 0x8)
    class UTextBlock* TXT_ChangeUltimate;                                             // 0x0660 (size: 0x8)
    class UWBP_CharacterCustomizeEquipList_C* WBP_CharacterCustomizeEquipList;        // 0x0668 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow_Skin;                                 // 0x0670 (size: 0x8)
    class UWBP_Loadout_C* WBP_Loadout;                                                // 0x0678 (size: 0x8)
    class UWBP_NowEquipmentSkin_C* WBP_NowEquipmentSkin;                              // 0x0680 (size: 0x8)
    class UWBP_NowEquipmentSkin_C* WBP_NowEquipmentSkin_Myset;                        // 0x0688 (size: 0x8)
    class UWBP_SkinItemStatus_C* WBP_SkinItemStatus;                                  // 0x0690 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Center;                                     // 0x0698 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Left;                                       // 0x06A0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_RegisterLoadout;                            // 0x06A8 (size: 0x8)
    FWBP_CharacterCustomizeSkin_COnPostConstruct OnPostConstruct;                     // 0x06B0 (size: 0x10)
    void OnPostConstruct();
    FWBP_CharacterCustomizeSkin_COnChangeCharacterDispacher OnChangeCharacterDispacher; // 0x06C0 (size: 0x10)
    void OnChangeCharacterDispacher(bool IsVisible);
    FWBP_CharacterCustomizeSkin_COnVisible3DCharacterDispacher OnVisible3DCharacterDispacher; // 0x06D0 (size: 0x10)
    void OnVisible3DCharacterDispacher(bool IsVisible);
    ESGCharacterCustomizeSkinCursor SkinSlot;                                         // 0x06E0 (size: 0x1)
    FWBP_CharacterCustomizeSkin_COnChangeCharacterPosition OnChangeCharacterPosition; // 0x06E8 (size: 0x10)
    void OnChangeCharacterPosition(bool IsCenter);
    FWBP_CharacterCustomizeSkin_COnUpdateNewIconSkinTab OnUpdateNewIconSkinTab;       // 0x06F8 (size: 0x10)
    void OnUpdateNewIconSkinTab(bool IsVisible);

    void ChangeOtherListItems(bool IsVisible);
    void UpdateLoadoutItem(bool IsEmpty, bool IsError, TMap<class ESGCharacterCustomizeSkinCursor, class FSGCharacterCustomizeEquipmentData> Datas);
    void UpdateIsEquipedState(int32 Index);
    void UpdateAllEquipButton();
    void OnIsRegisterLoadout(bool is_register);
    TArray<class UWidget*> GetObservedButtons();
    void GetRarityFrameAndBG(EVGItemRarity Rarity, class UTexture2D*& BG, class UTexture2D*& Frame);
    void WBP_CharacterCustomizeSkin_AutoGenFunc(bool& Output);
    void UpdateItemStatus(int32 Index, EVGCharaUnique SelectCharacter);
    void UpdateEquipButton(ESGCharacterCustomizeSkinCursor Cursor);
    void IsEquipListMode(ESGCharacterCustomizeSkinMode Mode, bool& IsEquipListMode);
    void TermEquipList(ESGCharacterCustomizeSkinMode Mode);
    void SetupEquipList(ESGCharacterCustomizeSkinMode Mode);
    void OnVisible();
    void Construct();
    void OnChangeMode(ESGCharacterCustomizeSkinMode Now, int32 prevButtonIndex);
    void OnChangeModeWithTransition(ESGCharacterCustomizeSkinMode prev, ESGCharacterCustomizeSkinMode Next);
    void OnRequestOpenDialog(ESGCharacterCustomizeEquipOpenRequest OpenRequest);
    void OnUpdateListData();
    void OnUpdateIsEquipedState(int32 Index);
    void OnUpdateNowEquipedItem(const TMap<class ESGCharacterCustomizeSkinCursor, class FSGCharacterCustomizeEquipmentData>& List);
    void OnUpdateLoadoutEquipedItem(bool IsEmpty, bool IsError, const TMap<class ESGCharacterCustomizeSkinCursor, class FSGCharacterCustomizeEquipmentData>& List);
    void OnUpdateCustomizeTab(bool isVisble);
    void OnInitializeLoadoutWidget();
    void OnUpdateEnabledOverrideUltimateSkill(bool is_enabled);
    void OnVisibilityChangedEnabledOverrideUltimateSkill(bool IsVisible);
    void OnVisibilityChangeOtherListDialog(bool is_visible);
    void OnChangeOhterListItemNewFlag(class USGEquipListItem* otherItemWidget, bool is_new);
    void ExecuteUbergraph_WBP_CharacterCustomizeSkin(int32 EntryPoint);
    void OnUpdateNewIconSkinTab__DelegateSignature(bool IsVisible);
    void OnChangeCharacterPosition__DelegateSignature(bool IsCenter);
    void OnVisible3DCharacterDispacher__DelegateSignature(bool IsVisible);
    void OnChangeCharacterDispacher__DelegateSignature(bool IsVisible);
    void OnPostConstruct__DelegateSignature();
}; // Size: 0x708

#endif
