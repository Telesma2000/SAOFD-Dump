#ifndef UE4SS_SDK_WBP_RoundTripScrollWidget_HPP
#define UE4SS_SDK_WBP_RoundTripScrollWidget_HPP

class UWBP_RoundTripScrollWidget_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UNamedSlot* SLOT_ScrollContents;                                            // 0x0280 (size: 0x8)
    FVector2D ParentWidgetSize;                                                       // 0x0288 (size: 0x10)
    bool EnableScroll;                                                                // 0x0298 (size: 0x1)
    int32 PresetIndex;                                                                // 0x029C (size: 0x4)
    double RightScrollSpeed;                                                          // 0x02A0 (size: 0x8)
    double LeftScrollSpeed;                                                           // 0x02A8 (size: 0x8)
    double RightEdgeStopTime;                                                         // 0x02B0 (size: 0x8)
    double LeftEdgeStopTime;                                                          // 0x02B8 (size: 0x8)
    bool AutoResetScroll;                                                             // 0x02C0 (size: 0x1)
    FVector2D SlotWidgetSize;                                                         // 0x02C8 (size: 0x10)
    bool IsScrolling;                                                                 // 0x02D8 (size: 0x1)
    bool IsRightScroll;                                                               // 0x02D9 (size: 0x1)
    FWBP_RoundTripScrollWidget_CDISP_ScrollFinish DISP_ScrollFinish;                  // 0x02E0 (size: 0x10)
    void DISP_ScrollFinish(bool IsRightEdge);
    FWBP_RoundTripScrollWidget_CDISP_ScrollStart DISP_ScrollStart;                    // 0x02F0 (size: 0x10)
    void DISP_ScrollStart(bool isRight);

    void UpdateText();
    void UpdateParameterPreset();
    void SetAutoResetScroll(bool AutoResetScroll);
    void ResetScroll();
    void StopScrollCycle();
    void StartScrollCycle();
    void GetDifferentContentsSize(FVector2D& Size);
    void SetParameterFromPreset(int32 PresetIndex);
    void GetContentsSize(FVector2D& Size);
    void SetLeftEdgeStopTime(double LeftEdgeStopTime);
    void SetRightEdgeStopTime(double RightEdgeStopTime);
    void SetLeftScrollSpeed(double LeftScrollSpeed);
    void SetRightScrollSpeed(double RightScrollSpeed);
    void PreConstruct(bool IsDesignTime);
    void ScrollCycleEvent(bool IsRightEdge);
    void StartScroll(double ScrollSpeed, bool IsRightScroll);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_RoundTripScrollWidget(int32 EntryPoint);
    void DISP_ScrollStart__DelegateSignature(bool isRight);
    void DISP_ScrollFinish__DelegateSignature(bool IsRightEdge);
}; // Size: 0x300

#endif
