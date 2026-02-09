#ifndef UE4SS_SDK_WBP_HighLevelQuestPanel_HPP
#define UE4SS_SDK_WBP_HighLevelQuestPanel_HPP

class UWBP_HighLevelQuestPanel_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* Anim_Focus;                                               // 0x0308 (size: 0x8)
    class UImage* Image_Bottom_Black;                                                 // 0x0310 (size: 0x8)
    class UImage* Image_MapImage;                                                     // 0x0318 (size: 0x8)
    class USizeBox* SizeBox_Bonus;                                                    // 0x0320 (size: 0x8)
    class USizeBox* SizeBox_Infomation;                                               // 0x0328 (size: 0x8)
    class USizeBox* SizeBox_Lock;                                                     // 0x0330 (size: 0x8)
    class USizeBox* SizeBox_RuleText;                                                 // 0x0338 (size: 0x8)
    class UTextBlock* TextBlock_ExpBonus;                                             // 0x0340 (size: 0x8)
    class UTextBlock* TextBlock_Lock;                                                 // 0x0348 (size: 0x8)
    class UTextBlock* TextBlock_MapName;                                              // 0x0350 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RuleBody;                                         // 0x0358 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RuleHead;                                         // 0x0360 (size: 0x8)
    class UVGTextBlock* VGTextBlock_UnlockBody;                                       // 0x0368 (size: 0x8)
    class UVGTextBlock* VGTextBlock_UnlockHead;                                       // 0x0370 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0378 (size: 0x8)
    int32 Index;                                                                      // 0x0380 (size: 0x4)
    int32 Tire;                                                                       // 0x0384 (size: 0x4)

    void SetMapImageMaterial(class UImage* ImageWidget, class UTexture2D* Texture, bool GlayScale, FVector2D WidgetSize, FVector2D Scale, FVector2D Offset);
    void SetPanelFocus(bool IsFocus);
    void SetupMapImage(bool IsEnabled, class UTexture2D* Image, FVector2D Offset, FText Name);
    void Setup(int32 Index, FSGHomeContentsData data);
    void Construct();
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HighLevelQuestPanel(int32 EntryPoint);
}; // Size: 0x388

#endif
