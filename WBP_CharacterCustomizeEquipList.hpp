#ifndef UE4SS_SDK_WBP_CharacterCustomizeEquipList_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEquipList_HPP

class UWBP_CharacterCustomizeEquipList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class USGListView* ListView_Items;                                                // 0x0288 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Title;                                            // 0x0290 (size: 0x8)
    class UWBP_SortList_C* WBP_SortList;                                              // 0x0298 (size: 0x8)
    TArray<EVGItemRarity> PreviewRarity;                                              // 0x02A0 (size: 0x10)
    bool TEST;                                                                        // 0x02B0 (size: 0x1)
    FScrollBarStyle Scroll Bar Style;                                                 // 0x02C0 (size: 0x770)
    ESGCharacterCustomizeEquipCursor Equip Cursor;                                    // 0x0A30 (size: 0x1)

    void Update List Item Name(int32 Index, FText Name);
    void ToggleFavorite();
    void ClearAllDeconstructCheck();
    void ToggleDeconstructCheck(bool& IsDeconstruct, int32& ID);
    void AddInventoryItemFromIndex(int32 Index);
    void GetListSelectIndex(int32& Index);
    void SetupInventoryIds(ESGCharacterCustomizeEquipCursor Selection);
    void SetListFromSaveData(ESGCharacterCustomizeEquipCursor EquipCursor, bool IsAll);
    void CloseSortList();
    void SetList(ESGCharacterCustomizeEquipCursor EquipCursor, bool IsAll, TArray<class UObject*>& Items);
    void SetTitle(FText titleText);
    void OnVisible();
    void BndEvt__WBP_CharacterCustomizeStamp_ListView_Stamp_K2Node_ComponentBoundEvent_0_OnListItemSelectionChangedDynamic__DelegateSignature(class UObject* ItemWidget, bool bIsSelected);
    void BndEvt__WBP_CharacterCustomizeEquipList_ListView_Items_K2Node_ComponentBoundEvent_5_OnListEntryInitializedDynamic__DelegateSignature(class UObject* Item, class UUserWidget* Widget);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_CharacterCustomizeEquipList(int32 EntryPoint);
}; // Size: 0xA31

#endif
