#ifndef UE4SS_SDK_WBP_SortListNonWeapon_HPP
#define UE4SS_SDK_WBP_SortListNonWeapon_HPP

class UWBP_SortListNonWeapon_C : public USGSortDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0588 (size: 0x8)
    class UWidgetAnimation* anm_close_list;                                           // 0x0590 (size: 0x8)
    class UWidgetAnimation* anm_open_list;                                            // 0x0598 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Asc;                                  // 0x05A0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Desc;                                 // 0x05A8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Asc;                                 // 0x05B0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Desc;                                // 0x05B8 (size: 0x8)
    class UVerticalBox* SortList;                                                     // 0x05C0 (size: 0x8)
    class UWBP_SortListButton_C* WBP_SortListButton;                                  // 0x05C8 (size: 0x8)
    bool IsListOpen;                                                                  // 0x05D0 (size: 0x1)
    FWBP_SortListNonWeapon_COnOpenSortList OnOpenSortList;                            // 0x05D8 (size: 0x10)
    void OnOpenSortList();
    FWBP_SortListNonWeapon_COnCloseSortList OnCloseSortList;                          // 0x05E8 (size: 0x10)
    void OnCloseSortList();
    TArray<class USGButton*> ObservedButtonSort;                                      // 0x05F8 (size: 0x10)
    FWBP_SortListNonWeapon_COnClickSortDispatcher OnClickSortDispatcher;              // 0x0608 (size: 0x10)
    void OnClickSortDispatcher(ESGCharacterCustomizeNonWeaponSort sortType);

    void OnEachButtonFocused(bool Condition, class USGButton* SortKind, class UTextBlock* TextBlock);
    void OnClickOpenButton();
    void SetSortType(int32 sortType);
    void CloseList();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void WidgetAnimationEvt_anm_close_list_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anm_open_list_K2Node_WidgetAnimationEvent_1();
    void OnCloseSortMenu();
    void OnChangeSortType(int32 Index);
    void OnOpenSortMenu();
    void ExecuteUbergraph_WBP_SortListNonWeapon(int32 EntryPoint);
    void OnClickSortDispatcher__DelegateSignature(ESGCharacterCustomizeNonWeaponSort sortType);
    void OnCloseSortList__DelegateSignature();
    void OnOpenSortList__DelegateSignature();
}; // Size: 0x618

#endif
