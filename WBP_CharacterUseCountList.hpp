#ifndef UE4SS_SDK_WBP_CharacterUseCountList_HPP
#define UE4SS_SDK_WBP_CharacterUseCountList_HPP

class UWBP_CharacterUseCountList_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Cursor;                                                         // 0x0308 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0310 (size: 0x8)
    class UVGScrollBox* VGScrollBox_CharacterUseCount;                                // 0x0318 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x0320 (size: 0x8)
    ESGArchiveBattleRecordCursor CharaPlayRate_Cursor;                                // 0x0328 (size: 0x1)

    void Setup(TArray<FSGArchiveBattleRecordCharaPlayRatioData>& dataList);
    void UpdateSelect(bool IsSelect);
    void OnChangedFocus(bool IsFocus);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_CharacterUseCountList(int32 EntryPoint);
}; // Size: 0x329

#endif
