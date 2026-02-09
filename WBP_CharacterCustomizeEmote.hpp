#ifndef UE4SS_SDK_WBP_CharacterCustomizeEmote_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEmote_HPP

class UWBP_CharacterCustomizeEmote_C : public USGCharacterCustomizeEmoteWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05B0 (size: 0x8)
    class UWidgetAnimation* anim_list_out;                                            // 0x05B8 (size: 0x8)
    class UWidgetAnimation* anim_list_in;                                             // 0x05C0 (size: 0x8)
    class UWidgetAnimation* anim_wheel_in;                                            // 0x05C8 (size: 0x8)
    class UWidgetAnimation* anim_root_out;                                            // 0x05D0 (size: 0x8)
    class UWidgetAnimation* anim_root_in;                                             // 0x05D8 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteCategoryList_C* WBP_EmoteCategoryList;          // 0x05E0 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteList_C* WBP_EmoteList;                          // 0x05E8 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteWheel_C* WBP_EmoteWheel;                        // 0x05F0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_EmoteList;                                  // 0x05F8 (size: 0x8)
    FWBP_CharacterCustomizeEmote_CEventPlayEmote EventPlayEmote;                      // 0x0600 (size: 0x10)
    void EventPlayEmote(int32 emote_id, int32 gender);
    FWBP_CharacterCustomizeEmote_COnChangeCharacterDispacher OnChangeCharacterDispacher; // 0x0610 (size: 0x10)
    void OnChangeCharacterDispacher(bool is_visible);
    FWBP_CharacterCustomizeEmote_COnUpdateNewIconEmoteTab OnUpdateNewIconEmoteTab;    // 0x0620 (size: 0x10)
    void OnUpdateNewIconEmoteTab(bool is_visible);

    int32 GetScrollBoxIndex();
    void ChangeMode(ESGCharacterCustomizeEmoteMode Mode);
    void UpdateAllEquipEmote();
    void Construct();
    void OnUpdateEquipEmoteList();
    void OnChangeRootIndex(int32 Index, EVGCharaUnique CharaUnique);
    void OnCreateEmoteList(const TArray<FSGCharacterCustomizeEmoteItem>& List);
    void OnChangeMode(ESGCharacterCustomizeEmoteMode Mode);
    void OnUpdateScroll(int32 TopIndex);
    void OnOpenSortDialog();
    void WidgetAnimationEvt_anim_root_in_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_root_out_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_anim_list_in_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_anim_list_out_K2Node_WidgetAnimationEvent_3();
    void OnSortList(const TArray<class USGEmoteListItem*>& ListItem);
    void OnDicideSortType(ESGCharacterCustomizeNonWeaponSort sortType);
    void OnPlayEmote(int32 emoteId, int32 gender);
    void OnUpdateEquipEmote(const TArray<FSGCharacterCustomizeEquipmentStampData>& Datas);
    void OnScroll(bool isUp, float DeltaTime);
    void UpdateNewIcon();
    void OnUpdateCustomizeTab(bool isVisble);
    void ExecuteUbergraph_WBP_CharacterCustomizeEmote(int32 EntryPoint);
    void OnUpdateNewIconEmoteTab__DelegateSignature(bool is_visible);
    void OnChangeCharacterDispacher__DelegateSignature(bool is_visible);
    void EventPlayEmote__DelegateSignature(int32 emote_id, int32 gender);
}; // Size: 0x630

#endif
