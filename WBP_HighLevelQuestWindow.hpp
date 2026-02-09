#ifndef UE4SS_SDK_WBP_HighLevelQuestWindow_HPP
#define UE4SS_SDK_WBP_HighLevelQuestWindow_HPP

class UWBP_HighLevelQuestWindow_C : public USGHomeContentsSelectWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0640 (size: 0x8)
    class UWidgetAnimation* Anim_ShowArrow_R;                                         // 0x0648 (size: 0x8)
    class UWidgetAnimation* Anim_ShowArrow_L;                                         // 0x0650 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x0658 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x0660 (size: 0x8)
    class UHorizontalBox* HorizontalBox_ScrollContents;                               // 0x0668 (size: 0x8)
    class UImage* Image_ScrollBarLine;                                                // 0x0670 (size: 0x8)
    class UScrollBox* ScrollBox_ScrollContents;                                       // 0x0678 (size: 0x8)
    class UVGTextBlock* VGTextBlock_SubTitle;                                         // 0x0680 (size: 0x8)
    class UWBP_HomeContentsSelectInfoWidget_C* WBP_HomeContentsSelectInfoWidget;      // 0x0688 (size: 0x8)
    class UWBP_MultiQuestInfomation_C* WBP_MultiQuestInfomation;                      // 0x0690 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* WBP_NavigationBarForDialog;                  // 0x0698 (size: 0x8)
    class UBorder* WindowFrame;                                                       // 0x06A0 (size: 0x8)
    class UWidgetSwitcher* WS_Title;                                                  // 0x06A8 (size: 0x8)
    int32 NowIndex;                                                                   // 0x06B0 (size: 0x4)
    TArray<class UWBP_HighLevelQuestPanel_C*> Contents;                               // 0x06B8 (size: 0x10)
    FWBP_HighLevelQuestWindow_COnClickedContentsDispatcher OnClickedContentsDispatcher; // 0x06C8 (size: 0x10)
    void OnClickedContentsDispatcher(int32 Index);
    class UWBP_HighLevelQuestPanel_C* FocusPanel;                                     // 0x06D8 (size: 0x8)
    int32 PreviewIndex;                                                               // 0x06E0 (size: 0x4)
    double CursorText_Position;                                                       // 0x06E8 (size: 0x8)

    void GetActiveWidgetIndex(ESGHomeGameMode GameMode, int32& Index);
    void IsPlayingAnimation_Open(bool& IsPlaying);
    void IsVisibleWIndow(bool& Visible);
    void StopOpen();
    void Scroll(bool isUp);
    void Old_UpdateSubCursor();
    void SetPreviewIndex();
    void SetScrollFocus(int32 Index, bool AnimateScroll);
    void GetIndex(int32& Index);
    bool IsUnlockCurrentContents();
    int32 GetMaxIndex();
    bool IsEnabledContents(int32 Index);
    void Close();
    void Open();
    class UVGNavigationBar* GetNavigationBar();
    void SetupList(TArray<FSGHomeContentsData>& List);
    void OnSetupList(const TArray<FSGHomeContentsData>& List, ESGHomeGameMode GameMode);
    void OnUpdateCursor(int32 Index);
    void Construct();
    void OnSetQuestInfo(FSGHomeMultiQuestInfo Info);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Update_CursorText(int32 Index);
    void OnMoveScroll(bool isLeft);
    void ExecuteUbergraph_WBP_HighLevelQuestWindow(int32 EntryPoint);
    void OnClickedContentsDispatcher__DelegateSignature(int32 Index);
}; // Size: 0x6F0

#endif
