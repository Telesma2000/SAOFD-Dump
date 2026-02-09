#ifndef UE4SS_SDK_WBP_ArchiveBattleRecord_HPP
#define UE4SS_SDK_WBP_ArchiveBattleRecord_HPP

class UWBP_ArchiveBattleRecord_C : public USGArchiveBattleRecordWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05A8 (size: 0x8)
    class UWidgetAnimation* Anim_PullDownMenu_Position_3;                             // 0x05B0 (size: 0x8)
    class UWidgetAnimation* Anim_PullDownMenu_Position_2;                             // 0x05B8 (size: 0x8)
    class UWidgetAnimation* Anim_PullDownMenu_Position_1;                             // 0x05C0 (size: 0x8)
    class UCanvasPanel* CanvasPanel;                                                  // 0x05C8 (size: 0x8)
    class UVerticalBox* VerticalBox_Important;                                        // 0x05D0 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x05D8 (size: 0x8)
    class UVerticalBox* VRT_ConditionButton;                                          // 0x05E0 (size: 0x8)
    class UWBP_BattleRecordList_C* WBP_BattleRecordList;                              // 0x05E8 (size: 0x8)
    class UWBP_CharacterUseCountList_C* WBP_CharacterUseCountList;                    // 0x05F0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_BattleRecord;                               // 0x05F8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_CharacterPlayCount;                         // 0x0600 (size: 0x8)
    class UWBP_ConditionButton_C* WBP_ConditionButton_Character;                      // 0x0608 (size: 0x8)
    class UWBP_ConditionButton_C* WBP_ConditionButton_Mode;                           // 0x0610 (size: 0x8)
    class UWBP_ConditionButton_C* WBP_ConditionButton_Season;                         // 0x0618 (size: 0x8)
    class UWBP_PullDownMenu_C* WBP_PullDownMenu;                                      // 0x0620 (size: 0x8)
    EVGCharaUnique ConstCharaUnique;                                                  // 0x0628 (size: 0x1)
    int32 selectedIndex;                                                              // 0x062C (size: 0x4)
    class USGCharacterUIAsset* CharacterUIAsset;                                      // 0x0630 (size: 0x8)

    float GetMaxScrollOffsetByCharaPlayRatio();
    float GetMaxScrollOffsetByBattleRecord();
    void SetupOfflineMode();
    void ConvertValueToText(ESGArchiveBattleRecordValueType ValueType, int64 Value, FText& Text);
    void SetupImportantBattleRecord(FSGArchiveBattleRecordDataRow BattleRecordItem, int32 Index, bool IsCreate);
    void FilterBattleRecord(bool IsCreate);
    void SetCurrentItem(ESGArchiveBattleRecordCondition Cursor);
    void ChangeCursor(ESGArchiveBattleRecordCursor Cursor, ESGArchiveBattleRecordCursor PrevCursor);
    void WBP_ArchiveBattleRecord_AutoGenFunc3(int32 Index);
    void WBP_ArchiveBattleRecord_AutoGenFunc2(int32 Index);
    void WBP_ArchiveBattleRecord_AutoGenFunc1(int32 Index);
    void WBP Archive Battle Record Auto Gen Func(int32 Index);
    void GetGameSeasonConditionName(ESGArchiveBattleRecordSeason season, FText& Text);
    void GetGameModeConditionName(ESGArchiveBattleRecordGameMode Mode, FText& Text);
    void CreateConditionList(ESGArchiveBattleRecordCondition Corsor);
    void SetDialogVisibility(bool IsVisible);
    void GetCurrentCursorTitle(ESGArchiveBattleRecordCondition Cursor, FText& Title);
    void OpenDialog(ESGArchiveBattleRecordCondition Cursor);
    void SetupConditionButtons();
    void GetImportantBattleRecordInfo(FVGTextSymbol TextSymbol, ESGArchiveBattleRecordValueType ValueType, int64 Value, FText& titleText, FText& ValueText);
    void Construct();
    void OnSelectGameModeCondition();
    void OnSelectGameSeasonCondition();
    void OnSelectCharacterCondition();
    void WidgetAnimationEvt_Anim_Dialog_Close_K2Node_WidgetAnimationEvent_0();
    void OnSelectItem(ESGArchiveBattleRecordCursor Cursor);
    void OnCloseDialog(ESGArchiveBattleRecordCondition Condition);
    void OnOpenDialog(ESGArchiveBattleRecordCondition Condition);
    void OnChangeSelectItemIndex(int32 Index, int32 prev_index, int32 view_range_top);
    void OnFilterBattleRecord(int32 totalIndex, bool is_online_initialize);
    void OnScrollBattleRecord(float scroll_offset);
    void OnScrollCharaPlayRatio(float scroll_offset);
    void PreConstruct(bool IsDesignTime);
    void OnSetupOfflineMode();
    void OnScroll(ESGArchiveBattleRecordCursor Cursor, bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_ArchiveBattleRecord(int32 EntryPoint);
}; // Size: 0x638

#endif
