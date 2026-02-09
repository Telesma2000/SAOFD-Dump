#ifndef UE4SS_SDK_WBP_ArchiveHomeEventList_HPP
#define UE4SS_SDK_WBP_ArchiveHomeEventList_HPP

class UWBP_ArchiveHomeEventList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UVGScrollBox* VGScrollBox_HomeEvent;                                        // 0x0288 (size: 0x8)
    FWBP_ArchiveHomeEventList_COnChangeSelectedItem OnChangeSelectedItem;             // 0x0290 (size: 0x10)
    void OnChangeSelectedItem(class UBP_CharaEntry_C* SelectedItem);
    FWBP_ArchiveHomeEventList_COnOpenHomeEventItem OnOpenHomeEventItem;               // 0x02A0 (size: 0x10)
    void OnOpenHomeEventItem();

    void GetSelecteItemIndex(int32& Index);
    void SetupList(TArray<FSGArchiveHomeEventChara>& dataList, int32 GetTotalIndex);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ArchiveHomeEventList(int32 EntryPoint);
    void OnOpenHomeEventItem__DelegateSignature();
    void OnChangeSelectedItem__DelegateSignature(class UBP_CharaEntry_C* SelectedItem);
}; // Size: 0x2B0

#endif
