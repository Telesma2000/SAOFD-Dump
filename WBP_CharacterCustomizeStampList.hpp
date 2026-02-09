#ifndef UE4SS_SDK_WBP_CharacterCustomizeStampList_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStampList_HPP

class UWBP_CharacterCustomizeStampList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UVGScrollBox* VGScrollBox_List;                                             // 0x0288 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton; // 0x0290 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_1; // 0x0298 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_2; // 0x02A0 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_3; // 0x02A8 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_4; // 0x02B0 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_5; // 0x02B8 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_6; // 0x02C0 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_7; // 0x02C8 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_8; // 0x02D0 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_9; // 0x02D8 (size: 0x8)
    class UWBP_CharacterCustomizeStampListButton_C* WBP_CharacterCustomizeStampListButton_10; // 0x02E0 (size: 0x8)
    class UWBP_SortListNonWeapon_C* WBP_SortListNonWeapon;                            // 0x02E8 (size: 0x8)
    FWBP_CharacterCustomizeStampList_COnUpdateNewIconStamp OnUpdateNewIconStamp;      // 0x02F0 (size: 0x10)
    void OnUpdateNewIconStamp();

    void OnRemoveNewFlag();
    ESlateVisibility GetScrollBarVisibility();
    int32 GetScrollTopIndex();
    void UpdateScroll(int32 FocusIndex);
    void SetSortList(TArray<class USGStampListItem*>& SortList);
    void SetupList(TArray<FSGCharacterCustomizeStampItem>& itemList, TArray<class USGStampListItem*>& WidgetList);
    void Construct();
    void ExecuteUbergraph_WBP_CharacterCustomizeStampList(int32 EntryPoint);
    void OnUpdateNewIconStamp__DelegateSignature();
}; // Size: 0x300

#endif
