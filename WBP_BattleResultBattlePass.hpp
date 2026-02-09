#ifndef UE4SS_SDK_WBP_BattleResultBattlePass_HPP
#define UE4SS_SDK_WBP_BattleResultBattlePass_HPP

class UWBP_BattleResultBattlePass_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_TotalXP;                                             // 0x0280 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0288 (size: 0x8)
    class UScrollBox* SCROLL_ClearList;                                               // 0x0290 (size: 0x8)
    class UVGTextBlock* VGTXT_BPassLv_Lv;                                             // 0x0298 (size: 0x8)
    class UVGTextBlock* VGTXT_TotalXP_Num;                                            // 0x02A0 (size: 0x8)
    class UVGTextBlock* VOSText_BPassLv_AddLv;                                        // 0x02A8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_BPassLv;                                    // 0x02B0 (size: 0x8)
    class UWBP_ResultRankUp_C* WBP_ResultRankUp_BattlePassLv;                         // 0x02B8 (size: 0x8)
    int32 BattlePassRankUpIndex;                                                      // 0x02C0 (size: 0x4)
    TArray<class UWBP_BattleResultChallenge_C*> ChallengeList;                        // 0x02C8 (size: 0x10)
    bool FinishAnim;                                                                  // 0x02D8 (size: 0x1)

    void HasBattlePassExpData(bool& has_data);
    void ClosedItemDialog(TEnumAsByte<EVGDialogButton::Type> Result);
    ESlateVisibility GetScrollBarVisibility();
    void SetupBattlePassRankBarCurrent();
    void SkipRankUpBar();
    void NextRankUp(bool IsBarFinish);
    void IsFinish(bool& IsFinish);
    void IsPlaying(bool& IsPlaying);
    void Setup();
    void PlayAnim_Hide();
    void Clear_ChallengeList();
    void Setup_ChallengeList();
    void BeginBattlePassRankUp();
    void SetupBattlePassRankUp();
    void Finished_C7918625401C6AF1839A4D83F4A2E88A();
    void Finished_2880917A4601A6CCD8006982D2E63CB8();
    void Construct();
    void BndEvt__WBP_BattleResultBattlePass_WBP_ResultRankUp_K2Node_ComponentBoundEvent_1_OnFinishBarUp__DelegateSignature();
    void PlayAnim_All();
    void PlayNextAnim(int32 Index);
    void SkipAnim_All();
    void PreConstruct(bool IsDesignTime);
    void OnFinishBarUp();
    void ExecuteUbergraph_WBP_BattleResultBattlePass(int32 EntryPoint);
}; // Size: 0x2D9

#endif
