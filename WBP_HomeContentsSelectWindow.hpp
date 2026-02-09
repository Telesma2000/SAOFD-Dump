#ifndef UE4SS_SDK_WBP_HomeContentsSelectWindow_HPP
#define UE4SS_SDK_WBP_HomeContentsSelectWindow_HPP

class UWBP_HomeContentsSelectWindow_C : public USGHomeContentsSelectWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0640 (size: 0x8)
    class UWidgetAnimation* Anim_ShowArrow_R;                                         // 0x0648 (size: 0x8)
    class UWidgetAnimation* Anim_ShowArrow_L;                                         // 0x0650 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x0658 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x0660 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RootTab;                                      // 0x0668 (size: 0x8)
    class UHorizontalBox* HRZ_ScrollContents;                                         // 0x0670 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0678 (size: 0x8)
    class UScrollBox* SCROLL_ScrollContents;                                          // 0x0680 (size: 0x8)
    class USizeBox* SIZE_CursorText_Main;                                             // 0x0688 (size: 0x8)
    class USizeBox* SIZE_CursorText_Sub;                                              // 0x0690 (size: 0x8)
    class USizeBox* SIZE_SubCursor;                                                   // 0x0698 (size: 0x8)
    class UVGTextBlock* VGTXT_SubTitle;                                               // 0x06A0 (size: 0x8)
    class UWBP_HomeContentsSelectRouteWidget_C* WBP_HomeContentsSelectRouteWidget;    // 0x06A8 (size: 0x8)
    class UWBP_MultiQuestInfomation_C* WBP_MultiQuestInfomation;                      // 0x06B0 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* WBP_NavigationBarForDialog;                  // 0x06B8 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Tier1;                                      // 0x06C0 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Tier2;                                      // 0x06C8 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Tier3;                                      // 0x06D0 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Tier4;                                      // 0x06D8 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Tier5;                                      // 0x06E0 (size: 0x8)
    class UWBP_TypeSelecter_C* WBP_TypeSelecter;                                      // 0x06E8 (size: 0x8)
    class UBorder* WindowFrame;                                                       // 0x06F0 (size: 0x8)
    class UWidgetSwitcher* WS_Title;                                                  // 0x06F8 (size: 0x8)
    int32 NowIndex;                                                                   // 0x0700 (size: 0x4)
    TArray<class UWBP_HomeContentsSelectPanel_C*> Contents;                           // 0x0708 (size: 0x10)
    FWBP_HomeContentsSelectWindow_COnClickedContentsDispatcher OnClickedContentsDispatcher; // 0x0718 (size: 0x10)
    void OnClickedContentsDispatcher(int32 Index);
    class UWBP_HomeContentsSelectPanel_C* FocusPanel;                                 // 0x0728 (size: 0x8)
    int32 PreviewIndex;                                                               // 0x0730 (size: 0x4)
    double CursorText_Position;                                                       // 0x0738 (size: 0x8)

    void GetActiveWidgetIndex(ESGHomeGameMode GameMode, int32& Index);
    void UpdateTimer(double Percent);
    class USGTypeSelecterWidget* GetTypeSelecterWidget();
    int32 GetCurrentTab();
    void ChangedTabEvent(int32 Index, FText PageText);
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
    void Open(bool IsIgnoreAnim);
    class UVGNavigationBar* GetNavigationBar();
    void SetupList(TArray<FSGHomeContentsData>& List);
    void OnSetupList(const TArray<FSGHomeContentsData>& List, ESGHomeGameMode GameMode);
    void OnUpdateCursor(int32 Index);
    void Construct();
    void OnSetQuestInfo(FSGHomeMultiQuestInfo Info);
    void Update_SubCursor(int32 Index);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Update_CursorText(int32 Index);
    void OnMoveScroll(bool isLeft);
    void OnChangeTab(bool isLeft);
    void OnUpdateTimer(float Percent);
    void OnMoveScrollReward(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_HomeContentsSelectWindow(int32 EntryPoint);
    void OnClickedContentsDispatcher__DelegateSignature(int32 Index);
}; // Size: 0x740

#endif
