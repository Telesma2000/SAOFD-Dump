#ifndef UE4SS_SDK_WBP_ArchiveHistoryOfGame_HPP
#define UE4SS_SDK_WBP_ArchiveHistoryOfGame_HPP

class UWBP_ArchiveHistoryOfGame_C : public USGArchiveHistoryOfGameWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0590 (size: 0x8)
    class UWidgetAnimation* Anim_CalcGauge;                                           // 0x0598 (size: 0x8)
    class UWidgetAnimation* Anim_Category_Close;                                      // 0x05A0 (size: 0x8)
    class UWidgetAnimation* Anim_Category_Open;                                       // 0x05A8 (size: 0x8)
    class UOverlay* Overlay_Exp;                                                      // 0x05B0 (size: 0x8)
    class UOverlay* Overlay_ForAnim;                                                  // 0x05B8 (size: 0x8)
    class UProgressBar* ProgressBar_ExpGauge;                                         // 0x05C0 (size: 0x8)
    class USGWidgetSwitcher* SGWidgetSwitcher_Content;                                // 0x05C8 (size: 0x8)
    class USpacer* Spacer_1;                                                          // 0x05D0 (size: 0x8)
    class USpacer* Spacer_2;                                                          // 0x05D8 (size: 0x8)
    class UTextBlock* TextBlock_CurrentLevel;                                         // 0x05E0 (size: 0x8)
    class UTextBlock* TextBlock_Exp;                                                  // 0x05E8 (size: 0x8)
    class UTextBlock* TextBlock_Half;                                                 // 0x05F0 (size: 0x8)
    class UTextBlock* TextBlock_MaxExp;                                               // 0x05F8 (size: 0x8)
    class UWBP_HistoryCategoryList_C* WBP_HistoryCategoryList;                        // 0x0600 (size: 0x8)
    class UWBP_HistoryGameList_C* WBP_HistoryGameList;                                // 0x0608 (size: 0x8)
    class UWBP_HistoryOfGameCategory_C* WBP_HistoryOfGameCategory;                    // 0x0610 (size: 0x8)
    class UWBP_PreviewHistoryEventImage_C* WBP_PreviewHistoryEventImage;              // 0x0618 (size: 0x8)
    bool IsLevelUp;                                                                   // 0x0620 (size: 0x1)
    int32 StartNumerator;                                                             // 0x0624 (size: 0x4)
    int32 TargetNumerator;                                                            // 0x0628 (size: 0x4)
    int32 Denominator;                                                                // 0x062C (size: 0x4)
    double NowRate;                                                                   // 0x0630 (size: 0x8)
    bool IsAnimation;                                                                 // 0x0638 (size: 0x1)
    int32 ExpArrayNum;                                                                // 0x063C (size: 0x4)

    void SetVisibilityExpText(bool IsVisible);
    TArray<class UWidgetAnimation*> GetIgnoreAnimationsForTransition();
    void CloseDialog(TEnumAsByte<EVGDialogButton::Type> Result);
    void SetLevelText(int32 Level);
    void NextSetupBar(class USGArchiveHistoryOfGameAgent* Agent);
    void SetupBar(int32 StartNumerator, int32 TargetNumerator, int32 Denominator, bool IsLevelUp);
    void UpdateBar();
    double CalcGaugeNumeratorRate();
    void GetGaugeRate(double& Rate);
    class UPanelWidget* GetItemParent(ESGArchiveHistoryOfGameCursor Cursor);
    void Setup(TArray<FSGArchiveHistoryOfGameDataRow>& dataList);
    void CloseCategoryList();
    void OnSelect(int32 Index, int32 PrevIndex, bool isGame);
    void OpenCategoryList(int32 Index);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnOpenCategoryListEvent(int32 Index);
    void OnOpenCategoryList(int32 Index);
    void OnSelectDown(int32 Index, int32 prev_index, bool isGame);
    void OnSelectUp(int32 Index, int32 prev_index, bool isGame);
    void OnCloseCategoryList();
    void OnSelectedItem(int32 Index);
    void OnOpenEventList();
    void OnCloseEventList();
    void OnChangeCursor(int32 prev_index, int32 current_index, int32 view_range_top);
    void OnHoveredItem(int32 Index);
    void OnSuccessReleaseHistoryEvent(int32 select_index);
    void OnClickedHistoryEventItem();
    void OnClickedHistoryCategoryItem(int32 Index);
    void OnHoveredHistoryCategoryItem(int32 Index);
    void OnOpenPreviewList(bool is_single_only);
    void OnClosePreviewList();
    void OnSetupMemoryReleaseLevel(int32 current_level, int32 geted_exp, int32 max_exp, float progress_value, bool is_max_level);
    void OnActivedFromWidgetSwitcher();
    void OnScroll(bool isUp, float DeltaTime);
    void WidgetAnimationEvt_Anim_CalcGauge_K2Node_WidgetAnimationEvent_0();
    void OnMemoryExpDataSetupCompleted();
    void ExecuteUbergraph_WBP_ArchiveHistoryOfGame(int32 EntryPoint);
}; // Size: 0x640

#endif
