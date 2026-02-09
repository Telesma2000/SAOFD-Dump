#ifndef UE4SS_SDK_WBP_EffectSphereSortList_HPP
#define UE4SS_SDK_WBP_EffectSphereSortList_HPP

class UWBP_EffectSphereSortList_C : public USGSortDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0588 (size: 0x8)
    class UWidgetAnimation* anim_close_list;                                          // 0x0590 (size: 0x8)
    class UWidgetAnimation* anim_open_list;                                           // 0x0598 (size: 0x8)
    class UButton* Button_CaptureFocus;                                               // 0x05A0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Asc;                                  // 0x05A8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Get_Desc;                                 // 0x05B0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Asc;                                 // 0x05B8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Name_Desc;                                // 0x05C0 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rank_Asc;                                 // 0x05C8 (size: 0x8)
    class UWBP_SortItemButton_C* SortButton_Rank_Desc;                                // 0x05D0 (size: 0x8)
    class UVerticalBox* SortList;                                                     // 0x05D8 (size: 0x8)
    class UWBP_SortListButton_C* WBP_SortListButton;                                  // 0x05E0 (size: 0x8)
    FWBP_EffectSphereSortList_COnOpenSortList OnOpenSortList;                         // 0x05E8 (size: 0x10)
    void OnOpenSortList();
    FWBP_EffectSphereSortList_COnCloseSortList OnCloseSortList;                       // 0x05F8 (size: 0x10)
    void OnCloseSortList();
    FWBP_EffectSphereSortList_COnClickSortDispather OnClickSortDispather;             // 0x0608 (size: 0x10)
    void OnClickSortDispather(ESGSpecialEffectReplacementSort NewParam);

    void ChangeSortType(int32 Index);
    void CloseSortMenu();
    void OpenSortMenuImpl();
    void WidgetAnimationEvt_anim_close_list_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_open_list_K2Node_WidgetAnimationEvent_1();
    void OnOpenSortMenu();
    void OnCloseSortMenu();
    void OnChangeSortType(int32 Index);
    void ExecuteUbergraph_WBP_EffectSphereSortList(int32 EntryPoint);
    void OnClickSortDispather__DelegateSignature(ESGSpecialEffectReplacementSort NewParam);
    void OnCloseSortList__DelegateSignature();
    void OnOpenSortList__DelegateSignature();
}; // Size: 0x618

#endif
