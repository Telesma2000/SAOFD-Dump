#ifndef UE4SS_SDK_WBP_CharacterCustomizeEmoteList_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEmoteList_HPP

class UWBP_CharacterCustomizeEmoteList_C : public UUserWidget
{
    class UImage* IMG_ScrollBarLine;                                                  // 0x0278 (size: 0x8)
    class UVGScrollBox* VGScrollBox_List;                                             // 0x0280 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton; // 0x0288 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_1; // 0x0290 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_2; // 0x0298 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_3; // 0x02A0 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_4; // 0x02A8 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_5; // 0x02B0 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_6; // 0x02B8 (size: 0x8)
    class UWBP_CharacterCustomizeEmoteListButton_C* WBP_CharacterCustomizeEmoteListButton_7; // 0x02C0 (size: 0x8)
    class UWBP_SortListNonWeapon_C* WBP_SortListNonWeapon;                            // 0x02C8 (size: 0x8)
    FWBP_CharacterCustomizeEmoteList_COnUpdateNewIconEmote OnUpdateNewIconEmote;      // 0x02D0 (size: 0x10)
    void OnUpdateNewIconEmote();

    void OnRemoveNewFlag();
    ESlateVisibility GetScrollBarVisibility();
    int32 GetScrollTopIndex();
    void UpdateScroll(int32 Index);
    void SetSortList(TArray<class USGEmoteListItem*>& SortList);
    void SetupList(TArray<FSGCharacterCustomizeEmoteItem>& itemList, TArray<class USGEmoteListItem*>& WidgetList);
    void OnUpdateNewIconEmote__DelegateSignature();
}; // Size: 0x2E0

#endif
