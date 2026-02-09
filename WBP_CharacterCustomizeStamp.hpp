#ifndef UE4SS_SDK_WBP_CharacterCustomizeStamp_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStamp_HPP

class UWBP_CharacterCustomizeStamp_C : public USGCharacterCustomizeStampWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05C0 (size: 0x8)
    class UWidgetAnimation* anim_list_out;                                            // 0x05C8 (size: 0x8)
    class UWidgetAnimation* anim_list_in;                                             // 0x05D0 (size: 0x8)
    class UWidgetAnimation* anim_wheel_in;                                            // 0x05D8 (size: 0x8)
    class UWidgetAnimation* anim_root_out;                                            // 0x05E0 (size: 0x8)
    class UWidgetAnimation* anim_root_in;                                             // 0x05E8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RegisterLoadout;                              // 0x05F0 (size: 0x8)
    class UWBP_CharacterCustomizeStampList_C* WBP_CharacterCustomizeStampList;        // 0x05F8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0600 (size: 0x8)
    class UWBP_Loadout_C* WBP_Loadout;                                                // 0x0608 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryList_C* WBP_StampCategoryList;          // 0x0610 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryList_C* WBP_StampCategoryLoadoutList;   // 0x0618 (size: 0x8)
    class UWBP_CharacterCustomizeStampWheel_C* WBP_StampWheel;                        // 0x0620 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_RegisterLoadout;                            // 0x0628 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_StampList;                                  // 0x0630 (size: 0x8)
    double AnimFrame;                                                                 // 0x0638 (size: 0x8)
    TArray<FVGTextSymbol> StampLabels;                                                // 0x0640 (size: 0x10)
    FWBP_CharacterCustomizeStamp_COnChangeCharacterDispacher OnChangeCharacterDispacher; // 0x0650 (size: 0x10)
    void OnChangeCharacterDispacher(bool is_visible);
    FWBP_CharacterCustomizeStamp_COnUpdateNewIconStampTab OnUpdateNewIconStampTab;    // 0x0660 (size: 0x10)
    void OnUpdateNewIconStampTab(bool is_visible);
    FWBP_CharacterCustomizeStamp_COnVisible3DCharacterDispathcer OnVisible3DCharacterDispathcer; // 0x0670 (size: 0x10)
    void OnVisible3DCharacterDispathcer(bool is_visible);

    void UpdateLoadoutItem(int32 Index, bool IsEmpty, bool IsError, TArray<FSGCharacterCustomizeEquipmentStampData>& Datas);
    int32 GetScrollBoxIndex();
    void ChangeMode(ESGCharacterCustomizeStampMode Mode);
    void UpdateAllEquipStamp(EVGCharaUnique chara_unique);
    void OnUpdateEquipStampList();
    void WidgetAnimationEvt_anim_list_in_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_root_in_K2Node_WidgetAnimationEvent_1();
    void Construct();
    void OnChangeRootIndex(int32 Index, EVGCharaUnique CharaUnique);
    void OnCreateStampList(const TArray<FSGCharacterCustomizeStampItem>& List);
    void OnSortList(const TArray<class USGStampListItem*>& ListItem);
    void OnChangeMode(ESGCharacterCustomizeStampMode Mode);
    void WidgetAnimationEvt_anim_root_out_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_anim_list_out_K2Node_WidgetAnimationEvent_3();
    void OnUpdateScroll(int32 TopIndex);
    void OnOpenSortDialog();
    void OnDicideSortType(ESGCharacterCustomizeNonWeaponSort sortType);
    void OnUpdateEquipStamp(const TArray<FSGCharacterCustomizeEquipmentStampData>& Datas);
    void OnScroll(bool isUp, float DeltaTime);
    void UpdateNewIcon();
    void OnUpdateCustomizeTab(bool isVisble);
    void OnInitializeLoadoutWidget();
    void OnUpdateLoadoutStampItem(int32 Index, bool IsEmpty, bool IsError, const TArray<FSGCharacterCustomizeEquipmentStampData>& List);
    void ExecuteUbergraph_WBP_CharacterCustomizeStamp(int32 EntryPoint);
    void OnVisible3DCharacterDispathcer__DelegateSignature(bool is_visible);
    void OnUpdateNewIconStampTab__DelegateSignature(bool is_visible);
    void OnChangeCharacterDispacher__DelegateSignature(bool is_visible);
}; // Size: 0x680

#endif
