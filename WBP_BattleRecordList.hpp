#ifndef UE4SS_SDK_WBP_BattleRecordList_HPP
#define UE4SS_SDK_WBP_BattleRecordList_HPP

class UWBP_BattleRecordList_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Cursor;                                                         // 0x0308 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0310 (size: 0x8)
    class UVGScrollBox* VGScrollBox_BattleRecord;                                     // 0x0318 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x0320 (size: 0x8)
    ESGArchiveBattleRecordCursor BattleRecord_Cursor;                                 // 0x0328 (size: 0x1)

    void CovertValueToText(ESGArchiveBattleRecordValueType ValueType, int64 Value, FText& Text);
    void SetupListItem(FSGArchiveBattleRecordDataRow BattleRecordDataList);
    void UpdateSelect(bool IsSelect);
    void OnChangedFocus(bool IsFocus);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_BattleRecordList(int32 EntryPoint);
}; // Size: 0x329

#endif
