#ifndef UE4SS_SDK_WBP_CustomScaler_HPP
#define UE4SS_SDK_WBP_CustomScaler_HPP

class UWBP_CustomScaler_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UNamedSlot* SLOT_ScaleContents;                                             // 0x0280 (size: 0x8)
    TEnumAsByte<EHorizontalAlignment> ContentsHorizontalAlignment;                    // 0x0288 (size: 0x1)
    TEnumAsByte<EVerticalAlignment> ContentsVerticalAlignment;                        // 0x0289 (size: 0x1)
    TEnumAsByte<EStretch::Type> Stretch;                                              // 0x028A (size: 0x1)
    TEnumAsByte<EStretchDirection::Type> StretchDirection;                            // 0x028B (size: 0x1)
    float UserSpecifiedScale;                                                         // 0x028C (size: 0x4)
    FVector2D Temp_RootSize;                                                          // 0x0290 (size: 0x10)
    FVector2D Temp_ChildSize;                                                         // 0x02A0 (size: 0x10)
    bool IsScaleToYAfterX;                                                            // 0x02B0 (size: 0x1)

    void Scale to Y After X(FVector2D& Scale);
    void UpdateScae();
    void SetContentsAlignment(TEnumAsByte<EHorizontalAlignment> HorizontalAlignment, TEnumAsByte<EVerticalAlignment> VerticalAlignment);
    void SetContentsVerticalAlignment(TEnumAsByte<EVerticalAlignment> VerticalAlignment);
    void SetContentsHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> HorizontalAlignment);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void ExecuteUbergraph_WBP_CustomScaler(int32 EntryPoint);
}; // Size: 0x2B1

#endif
