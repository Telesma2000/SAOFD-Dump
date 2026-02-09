#ifndef UE4SS_SDK_WBP_BattleResultEachIndividual_HPP
#define UE4SS_SDK_WBP_BattleResultEachIndividual_HPP

class UWBP_BattleResultEachIndividual_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* anim_skip;                                                // 0x0280 (size: 0x8)
    class UWidgetAnimation* anim_icon;                                                // 0x0288 (size: 0x8)
    class UWidgetAnimation* anim_status;                                              // 0x0290 (size: 0x8)
    class UImage* IMG_Prize;                                                          // 0x0298 (size: 0x8)
    class UTextBlock* TXT_TopValue;                                                   // 0x02A0 (size: 0x8)
    class UTextBlock* TXT_YouValue;                                                   // 0x02A8 (size: 0x8)
    class UVGTextBlock* VGTXT_ItemName;                                               // 0x02B0 (size: 0x8)
    FVGTextSymbol ItemName;                                                           // 0x02B8 (size: 0x8)
    FWBP_BattleResultEachIndividual_CEventDispatcher_animIcon EventDispatcher_animIcon; // 0x02C0 (size: 0x10)
    void EventDispatcher_animIcon();
    bool IsFinished;                                                                  // 0x02D0 (size: 0x1)
    bool IsTopRank;                                                                   // 0x02D1 (size: 0x1)

    void SetSkipIsFinished();
    void IsPlayerScoreAnimation(bool& is_anim);
    void PlayStatusAnimation();
    void Setup(ESGBattleStatsScoreType StatsType);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void WidgetAnimationEvt_anim_status_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_icon_K2Node_WidgetAnimationEvent_1();
    void OnSkipedAnimationEvent();
    void ExecuteUbergraph_WBP_BattleResultEachIndividual(int32 EntryPoint);
    void EventDispatcher_animIcon__DelegateSignature();
}; // Size: 0x2D2

#endif
