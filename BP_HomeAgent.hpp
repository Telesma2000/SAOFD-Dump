#ifndef UE4SS_SDK_BP_HomeAgent_HPP
#define UE4SS_SDK_BP_HomeAgent_HPP

class ABP_HomeAgent_C : public ASGHomeAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x08A0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x08A8 (size: 0x8)
    bool IsInitialized;                                                               // 0x08B0 (size: 0x1)

    bool IsQuestInfoAnimation(bool IsOpen);
    void ChangeCommunityButtonVisibility(bool IsVisible, bool isJoinGroup);
    void CloseMultiQuestList();
    void OpenMultiQuestList(TArray<FSGHomeContentsSelectData>& QuestList, TArray<FSGHomeContentsSelectData>& NextQuestList, ESGHomeGameMode GameMode, bool IsSelectGameModeButton);
    bool IsEnabledCurrentContents();
    int32 GetDataContentsWindow();
    ESGHomeRootTab GetHomeRootTab();
    void GetRootTabFromTabIndex(int32 TabIndex, ESGHomeRootTab& RootTab);
    void OnRootTabChangeFadeOutEnd();
    void PostBeginPlay();
    void OnUpdateObservedButtons();
    void OnSetDailyChallengeList(const FText& Type, const TArray<FSGChallengeData>& List);
    void OnUpdateDailyChallengeTime(FTimespan Time);
    void OnClickedArrowButton(bool isLeft);
    void OnClickedMoveChallenge();
    void OnSetupBattlePassInfos(const FText& Tier, int32 Count, int32 Max);
    void OnOpenContentsWindow(const TArray<FSGHomeContentsSelectData>& List, const TArray<FSGHomeContentsSelectData>& next_list, ESGHomeGameMode Mode, bool is_select_game_mode_button);
    void OnCloseContentsWindow();
    void OnChangeSelectCursorContentsWindow(bool isLeft);
    void OnUpdateGameModeText(ESGHomeGameMode GameMode, int32 QuestId1, int32 QuestId2, const FText& Tier);
    void OnChangeRootTabEnabled(bool IsEnabled);
    void OnUpdateQuickMatchingInfomation(bool isShow, int32 currentNum, const FText& Type, const FText& Name, const FText& difficulty, const FText& legendaryReward);
    void OnClickedPlayQuickMatching();
    void OnClickedContents(int32 Index);
    void OnChangeVisibilityMenu(bool isVisibility);
    void OnClickedPlayCommunity();
    void OnChangedRootTabVisibility(bool IsVisible);
    void OnChangeCommunityButtonVisibility(bool IsVisible, bool isJoinGroup);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void OnChangeHomeModeState(ESGHomeMode Mode, bool IsEnabled);
    void OnNoticeChangeRootTab(int32 root_num);
    void OnSetUnReceiveIcon(int32 un_receive_index);
    void OnScrollContentsWindow(bool isUp);
    void OnChangeRootTab(int32 TabIndex);
    void OnSetFriendApprovalIcon(int32 approval_index);
    void OnSetQuestInfoWindow(bool IsOpen);
    void ExecuteUbergraph_BP_HomeAgent(int32 EntryPoint);
}; // Size: 0x8B1

#endif
