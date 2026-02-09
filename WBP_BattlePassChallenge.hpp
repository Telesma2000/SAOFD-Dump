#ifndef UE4SS_SDK_WBP_BattlePassChallenge_HPP
#define UE4SS_SDK_WBP_BattlePassChallenge_HPP

class UWBP_BattlePassChallenge_C : public USGBattlePassChallengeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D8 (size: 0x8)
    class UImage* IMG_ScrollBar;                                                      // 0x05E0 (size: 0x8)
    class UScrollBox* SCROLL_ChallengeType;                                           // 0x05E8 (size: 0x8)
    class UWBP_ChallengeListWeekly_C* WBP_ChallengeListWeekly;                        // 0x05F0 (size: 0x8)
    class UWBP_DailyButton_C* WBP_DailyButton;                                        // 0x05F8 (size: 0x8)
    class UWBP_ChallengeListDaily_C* WBP_DailyChallengeList;                          // 0x0600 (size: 0x8)
    class UWidgetSwitcher* WS_ChallengeList;                                          // 0x0608 (size: 0x8)
    TArray<class UWBP_WeeklyButton_C*> UpdateTargetWeeklyButton;                      // 0x0610 (size: 0x10)
    FWBP_BattlePassChallenge_COnClickedChangeButtonDispatcher OnClickedChangeButtonDispatcher; // 0x0620 (size: 0x10)
    void OnClickedChangeButtonDispatcher(int32 Index);

    float GetScrollOffset();
    float OnScroll(bool isUp, float DeltaTime);
    float GetScrollOffsetOfEnd();
    ESlateVisibility GetScrollBarVisibility();
    void ChangeIndexChallengeType();
    void UpdateChallengeTypeScroll(class USGFocusWidget* Widget);
    void UpdateChallengeListScroll(class USGFocusWidget* Widget);
    void UpdateButtonState();
    void SetupWeeklyButton(ESGChallengeType Type);
    void UpdateChallengeList(ESGChallengeType Type, bool IsChanged);
    void OnUpdateChallengeList(bool isChangedDailyMission);
    void OnChangeChallengeList(ESGChallengeType Type);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnUpdateChallengeTypeScroll(class USGFocusWidget* Widget);
    void OnUpdateChallengeListScroll(class USGFocusWidget* Widget);
    void OnScrollFromPad(float Offset);
    void ExecuteUbergraph_WBP_BattlePassChallenge(int32 EntryPoint);
    void OnClickedChangeButtonDispatcher__DelegateSignature(int32 Index);
}; // Size: 0x630

#endif
