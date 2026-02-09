#ifndef UE4SS_SDK_WBP_ResultRankUp_HPP
#define UE4SS_SDK_WBP_ResultRankUp_HPP

class UWBP_ResultRankUp_C : public UVGWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04B8 (size: 0x8)
    class UWidgetAnimation* anim_get_up;                                              // 0x04C0 (size: 0x8)
    class UWidgetAnimation* anim_notice_up;                                           // 0x04C8 (size: 0x8)
    class UImage* IMG_GaugeExp;                                                       // 0x04D0 (size: 0x8)
    class UImage* IMG_GaugeNotice;                                                    // 0x04D8 (size: 0x8)
    class UOverlay* Overlay_ForAnim;                                                  // 0x04E0 (size: 0x8)
    class UVGTextBlock* VGTXT_Value;                                                  // 0x04E8 (size: 0x8)
    int32 StartNumerator;                                                             // 0x04F0 (size: 0x4)
    int32 TargetNumerator;                                                            // 0x04F4 (size: 0x4)
    int32 Denominator;                                                                // 0x04F8 (size: 0x4)
    bool IsAnimation;                                                                 // 0x04FC (size: 0x1)
    FWBP_ResultRankUp_COnFinishBarUp OnFinishBarUp;                                   // 0x0500 (size: 0x10)
    void OnFinishBarUp();
    bool RankupFinished;                                                              // 0x0510 (size: 0x1)
    bool IsPlayerOrCharacter;                                                         // 0x0511 (size: 0x1)
    class UMaterialInstanceDynamic* MaterialNotice;                                   // 0x0518 (size: 0x8)
    class UMaterialInstanceDynamic* MaterialGet;                                      // 0x0520 (size: 0x8)
    double GetGaugeTime;                                                              // 0x0528 (size: 0x8)
    double NoticeGaugeTime;                                                           // 0x0530 (size: 0x8)
    double ElapsedTime;                                                               // 0x0538 (size: 0x8)
    bool IsSkiped;                                                                    // 0x0540 (size: 0x1)
    double GaugeUpSeTime;                                                             // 0x0548 (size: 0x8)
    bool IsMaxRank;                                                                   // 0x0550 (size: 0x1)

    void ClearRankUpFinished();
    void SetGauge(class UImage* Image, double Rate);
    void UpdateBarSkip();
    void GetGaugeRate(double& Rate);
    void UpdateNoticeGauge(double DeltaTime);
    void UpdateGetGauge(double DeltaTime);
    void UpdateGauge(double DeltaTime);
    void InitGauge();
    void SetColorBar(bool player_or_character);
    void SkipBarAnim();
    void GetGaugeAnimRate(double& Rate);
    void SetGaugeAnimRate(double Rate);
    void IsRankupFinished(bool& IsRankupFinished);
    void Set Rankup Finished();
    double CalcGaugeNumeratorRate();
    void Setup(int32 StartNumerator, int32 FinishNumerator, int32 InDenominator);
    void IsBarAnimation(bool& IsAnimation);
    void UpdateBar();
    void BeginRankUp(bool IsMaxRank);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void WidgetAnimationEvt_anim_notice_up_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_anim_get_up_K2Node_WidgetAnimationEvent_2();
    void ExecuteUbergraph_WBP_ResultRankUp(int32 EntryPoint);
    void OnFinishBarUp__DelegateSignature();
}; // Size: 0x551

#endif
