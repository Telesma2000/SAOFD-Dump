#ifndef UE4SS_SDK_WBP_BattleResult_HPP
#define UE4SS_SDK_WBP_BattleResult_HPP

class UWBP_BattleResult_C : public USGBattleResultWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWidgetAnimation* CancelAnalyze;                                            // 0x02D8 (size: 0x8)
    class UWidgetAnimation* AnimLoadingLoop;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* AnimLoadingBegin;                                         // 0x02E8 (size: 0x8)
    class UWidgetAnimation* BeginReward;                                              // 0x02F0 (size: 0x8)
    class UWidgetAnimation* BeginAnalyze;                                             // 0x02F8 (size: 0x8)
    class UImage* IMG_AnalyzeGauge;                                                   // 0x0300 (size: 0x8)
    class UImage* IMG_AnalyzeGauge_Base;                                              // 0x0308 (size: 0x8)
    class UImage* IMG_AnalyzeText;                                                    // 0x0310 (size: 0x8)
    class UImage* IMG_AnalyzeText_Base;                                               // 0x0318 (size: 0x8)
    class UImage* IMG_BlackScreen;                                                    // 0x0320 (size: 0x8)
    class UImage* IMG_Loading;                                                        // 0x0328 (size: 0x8)
    class UImage* IMG_PlayerRank;                                                     // 0x0330 (size: 0x8)
    class UVGTextBlock* VGTXT_RemainSec;                                              // 0x0338 (size: 0x8)
    class UVGTextBlock* VGTXT_RemainSec_Label;                                        // 0x0340 (size: 0x8)
    class UWBP_BattleResultBattlePass_C* WBP_BattleResultBattlePass;                  // 0x0348 (size: 0x8)
    class UWBP_BattleResultQuest_C* WBP_BattleResultQuest;                            // 0x0350 (size: 0x8)
    class UWBP_BattleResultRankUp_C* WBP_BattleResultRankUp;                          // 0x0358 (size: 0x8)
    class UWBP_BattleResultReward_C* WBP_BattleResultReward;                          // 0x0360 (size: 0x8)
    class UWidgetSwitcher* WS_Title;                                                  // 0x0368 (size: 0x8)
    class UWidgetSwitcher* WS_View;                                                   // 0x0370 (size: 0x8)
    FText RankUnit;                                                                   // 0x0378 (size: 0x18)
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x0390 (size: 0x8)
    ESGResultMenuMode Now Mode;                                                       // 0x0398 (size: 0x1)
    bool PreviewLoading;                                                              // 0x0399 (size: 0x1)
    bool IsCancelAnalyze;                                                             // 0x039A (size: 0x1)
    bool IsPlayCustomizeMotion;                                                       // 0x039B (size: 0x1)
    int32 BattleResultSubsceneNum;                                                    // 0x039C (size: 0x4)
    FVector2D PlayerRankImageBasePosition;                                            // 0x03A0 (size: 0x10)
    bool IsColAndMaterial;                                                            // 0x03B0 (size: 0x1)

    void ChangeModeReward(ESGResultMenuMode prev);
    void ChangeModeIdentifyReward(ESGResultMenuMode prev);
    void GetIdleMontage(EVGCharaUnique CharaUID, class UAnimMontage*& Montage);
    void PlayCustomizeMotion(int32 Index);
    void WBP_BattleResult_AutoGenFunc(TEnumAsByte<EVGDialogButton::Type> Result);
    void Setup3DCharacterAnimation(int32 Index);
    void BeginCharacterRankUp();
    void BeginPlayerRankUp();
    bool IsFinished(ESGResultMenuMode ResultMode);
    bool IsEnableSkip(ESGResultMenuMode ResultMode);
    void ChangeMode(ESGResultMenuMode PrevMode, ESGResultMenuMode NowMode);
    void OnSkipPlayerRankUpProcessing();
    void OnChangeResultMenuMode(ESGResultMenuMode PrevResultMode, ESGResultMenuMode ResultMode);
    void WidgetAnimationEvt_BeginDisplayStats_K2Node_WidgetAnimationEvent_0();
    void OnProcessReward(int32 CursorIndex, bool IsRecieveOrDispose);
    void OnSkipCharacterRankUpProcessing();
    void OnChangeRewardCursor(ESGResultRewardCursor PrevGroup, ESGResultRewardCursor NowGroup, int32 PrevIndex, int32 NowIndex, int32 ViewRangeTop);
    void OnIdentifyAllReward(bool PlayOrStop);
    void OnBeginLoadPreviewCharacter(int32 Index);
    void WidgetAnimationEvt_AnimLoadingBegin_K2Node_WidgetAnimationEvent_1();
    void OnChangeRewardMark(int32 CursorIndex, bool IsDisposeMark);
    void OnChangeState(ESGMenuState PrevState, ESGMenuState NewState);
    void WidgetAnimationEvt_BeginAnalyze_K2Node_WidgetAnimationEvent_2();
    void SetRewardLost();
    void AdditionalRewardItem(int32 Index);
    void OnSkipPlayerResultScore();
    void OnMouseDown();
    void OnSetPreviewChara(bool IsBody);
    void OnFocusRewardInfomationCursor(bool IsFocus, bool isWeapon);
    void OnChangeRewardInfomationCursor(bool isUp);
    void OnSkipBattlePassRankUpProcessing();
    void OnSetupBattlePassResult();
    void OnChangeRewardCursorResult(int32 CurrentIndex, bool IsAdditional);
    void OnChangeRewardMarkResult(bool IsAdditional, int32 Index, bool IsDisposeMark);
    void OnMouseHover(bool IsAdditonal, int32 Index);
    void OnRewardDeconstruction();
    void OnDeconstructedAllRewards();
    void OnChangeRemainDisplayTime(float remain_sec);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnClose();
    void OnOpen();
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void OnSkipQuest();
    void OnMouseHoverDetails();
    void OnReleasedLeftMouseButton();
    void OnScroll(bool isUp, float DeltaTime, bool isSelectedAdditional);
    void OnClickedRankingTabIndex(int32 Index);
    void StartIdentifyAllRewardResult();
    void ExecuteUbergraph_WBP_BattleResult(int32 EntryPoint);
}; // Size: 0x3B1

#endif
