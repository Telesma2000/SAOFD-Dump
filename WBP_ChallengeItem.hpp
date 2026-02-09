#ifndef UE4SS_SDK_WBP_ChallengeItem_HPP
#define UE4SS_SDK_WBP_ChallengeItem_HPP

class UWBP_ChallengeItem_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* Border_BG;                                                         // 0x0308 (size: 0x8)
    class UImage* IMG_Gauge;                                                          // 0x0310 (size: 0x8)
    class URichTextBlock* RichTextBlock_Title;                                        // 0x0318 (size: 0x8)
    class USizeBox* SizeBox_WidgetSize;                                               // 0x0320 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Count;                                            // 0x0328 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Star;                                             // 0x0330 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0338 (size: 0x8)

    void ChangeFocus(bool IsFocus);
    void Setup(FText Title, int32 Count, int32 Max, int32 Reawrd);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ChallengeItem(int32 EntryPoint);
}; // Size: 0x340

#endif
