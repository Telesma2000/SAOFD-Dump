#ifndef UE4SS_SDK_WBP_HistoryGameList_HPP
#define UE4SS_SDK_WBP_HistoryGameList_HPP

class UWBP_HistoryGameList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UScrollBox* ScrollBox_Game_List;                                            // 0x0288 (size: 0x8)

    void OnSelectGameList(int32 Index);
    void UpdateSelect(int32 Index, int32 PrevIndex);
    void GetGameName(ESGArchiveHistoryOfGameTitle GameTitle, FText& Text);
    void SetupListItem(FSGArchiveHistoryOfGameDataRow data, int32 Index);
    void UpdateScrollBarLine();
    void ExecuteUbergraph_WBP_HistoryGameList(int32 EntryPoint);
}; // Size: 0x290

#endif
