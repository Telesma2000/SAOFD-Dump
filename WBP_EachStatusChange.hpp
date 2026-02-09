#ifndef UE4SS_SDK_WBP_EachStatusChange_HPP
#define UE4SS_SDK_WBP_EachStatusChange_HPP

class UWBP_EachStatusChange_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* Arrow;                                                              // 0x0280 (size: 0x8)
    class UBorder* Border_ValueChange;                                                // 0x0288 (size: 0x8)
    class UImage* DOWN_icon;                                                          // 0x0290 (size: 0x8)
    class UOverlay* Overlay_ChangeArea;                                               // 0x0298 (size: 0x8)
    class UTextBlock* TXT_ValueChange;                                                // 0x02A0 (size: 0x8)
    class UTextBlock* TXT_ValueNow;                                                   // 0x02A8 (size: 0x8)
    class UImage* UP_icon;                                                            // 0x02B0 (size: 0x8)
    class UVGTextBlock* VOSText_ValueItemName;                                        // 0x02B8 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x02C0 (size: 0x8)
    FText PreviewItemName;                                                            // 0x02C8 (size: 0x18)
    FVGTextSymbol LabelTextID;                                                        // 0x02E0 (size: 0x8)

    void GetValueText(double Value, bool IsItemStatus, FText& Text);
    void SetValue(double NowValue, double ChangeValue, bool IsNormalMode, bool IsItemStatus);
    void SetName(FVGTextSymbol Text);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_WBP_EachStatusChange(int32 EntryPoint);
}; // Size: 0x2E8

#endif
