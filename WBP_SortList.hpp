#ifndef UE4SS_SDK_WBP_SortList_HPP
#define UE4SS_SDK_WBP_SortList_HPP

class UWBP_SortList_C : public USGSortDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0588 (size: 0x8)
    class UWidgetAnimation* anm_close_list;                                           // 0x0590 (size: 0x8)
    class UWidgetAnimation* anm_open_list;                                            // 0x0598 (size: 0x8)
    class UButton* Button_CaptureFocus;                                               // 0x05A0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Favorite;                                 // 0x05A8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Asc;                                  // 0x05B0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Desc;                                 // 0x05B8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_MainEffect_Asc;                           // 0x05C0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_MainEffect_Desc;                          // 0x05C8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Asc;                                 // 0x05D0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Desc;                                // 0x05D8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rank_Asc;                                 // 0x05E0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rank_Desc;                                // 0x05E8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rarity_Asc;                               // 0x05F0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rarity_Desc;                              // 0x05F8 (size: 0x8)
    class UVerticalBox* SortList;                                                     // 0x0600 (size: 0x8)
    class UWBP_SortListButton_C* WBP_SortListButton;                                  // 0x0608 (size: 0x8)
    bool IsListOpen;                                                                  // 0x0610 (size: 0x1)
    FWBP_SortList_COnOpenSortList OnOpenSortList;                                     // 0x0618 (size: 0x10)
    void OnOpenSortList();
    FWBP_SortList_COnCloseSortList OnCloseSortList;                                   // 0x0628 (size: 0x10)
    void OnCloseSortList();
    FWBP_SortList_COnClickSort OnClickSort;                                           // 0x0638 (size: 0x10)
    void OnClickSort(ESGCharacterCustomizeEquipSort sortType);
    TArray<class USGButton*> ObservedButtonSort;                                      // 0x0648 (size: 0x10)

    void SetTalismanSortList();
    void SetEquipSortList();
    void SetSkillSortList();
    void SetSkinSortList();
    void ChangeSortType(int32 Index);
    void CloseSortMenu();
    void OpenSortMenuImpl();
    void CloseList();
    void WidgetAnimationEvt_anm_close_list_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anm_open_list_K2Node_WidgetAnimationEvent_1();
    void OnOpenSortMenu();
    void OnCloseSortMenu();
    void OnChangeSortType(int32 Index);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_SortList(int32 EntryPoint);
    void OnClickSort__DelegateSignature(ESGCharacterCustomizeEquipSort sortType);
    void OnCloseSortList__DelegateSignature();
    void OnOpenSortList__DelegateSignature();
}; // Size: 0x658

#endif
