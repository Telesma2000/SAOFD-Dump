#ifndef UE4SS_SDK_WBP_HistoryCategoryList_HPP
#define UE4SS_SDK_WBP_HistoryCategoryList_HPP

class UWBP_HistoryCategoryList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UScrollBox* ScrollBox_Category_List;                                        // 0x0288 (size: 0x8)

    void ClearContets();
    void UpdateSelect(int32 Index, int32 PrevIndex);
    void SetupCategoryItem(ESGArchiveHistoryCategory Category, ESGArchiveHistoryOfGameTitle Title, int32 Index);
    void GetCategoryName(ESGArchiveHistoryCategory Category, ESGArchiveHistoryOfGameTitle Title, FText& Text);
    void SetupCategoryList(TArray<ESGArchiveHistoryCategory>& CategoryList);
    void UpdateScrollBarLine();
    void ExecuteUbergraph_WBP_HistoryCategoryList(int32 EntryPoint);
}; // Size: 0x290

#endif
