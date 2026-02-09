#ifndef UE4SS_SDK_WBP_RealTimeNoticeWidget_HPP
#define UE4SS_SDK_WBP_RealTimeNoticeWidget_HPP

class UWBP_RealTimeNoticeWidget_C : public USGRealTimeNoticeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* MoveNoticePercent;                                        // 0x0290 (size: 0x8)
    class UOverlay* Overlay_ForAnim;                                                  // 0x0298 (size: 0x8)
    class USizeBox* Size;                                                             // 0x02A0 (size: 0x8)
    class UVGTextBlock* VGTXT;                                                        // 0x02A8 (size: 0x8)
    double BoxSizeX;                                                                  // 0x02B0 (size: 0x8)

    void GetBoxRate(double& Rate);
    void UpdateTransform();
    bool IsNoticeAnimation();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnStartNoticeAnimation(const FText& body_text);
    void ExecuteUbergraph_WBP_RealTimeNoticeWidget(int32 EntryPoint);
}; // Size: 0x2B8

#endif
