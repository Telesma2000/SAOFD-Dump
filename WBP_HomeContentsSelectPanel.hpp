#ifndef UE4SS_SDK_WBP_HomeContentsSelectPanel_HPP
#define UE4SS_SDK_WBP_HomeContentsSelectPanel_HPP

class UWBP_HomeContentsSelectPanel_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* Anim_Focus;                                               // 0x0308 (size: 0x8)
    class UImage* IMG_BottomSpace;                                                    // 0x0310 (size: 0x8)
    class UImage* IMG_BottomSpace_1;                                                  // 0x0318 (size: 0x8)
    class UImage* IMG_Clear;                                                          // 0x0320 (size: 0x8)
    class UImage* IMG_Focus_Base_Bottom;                                              // 0x0328 (size: 0x8)
    class UImage* IMG_Focus_Base_Top;                                                 // 0x0330 (size: 0x8)
    class UImage* IMG_MapImage_Double_Btm;                                            // 0x0338 (size: 0x8)
    class UImage* IMG_MapImage_Double_Top;                                            // 0x0340 (size: 0x8)
    class UImage* IMG_MapImage_Single;                                                // 0x0348 (size: 0x8)
    class UImage* IMG_NameShadow_Single;                                              // 0x0350 (size: 0x8)
    class UImage* IMG_NameShadow_Single_Top;                                          // 0x0358 (size: 0x8)
    class UImage* IMG_TimeBar;                                                        // 0x0360 (size: 0x8)
    class UImage* IMG_TimeBar_Background;                                             // 0x0368 (size: 0x8)
    class USizeBox* SIZE_Lock;                                                        // 0x0370 (size: 0x8)
    class USizeBox* SizeBox_Bonus;                                                    // 0x0378 (size: 0x8)
    class UTextBlock* TextBlock_ExpBonus;                                             // 0x0380 (size: 0x8)
    class UVGTextBlock* TextBlock_LargeOubreak;                                       // 0x0388 (size: 0x8)
    class UTextBlock* TextBlock_RareDropBonus;                                        // 0x0390 (size: 0x8)
    class UTextBlock* TXT_MapName_Double;                                             // 0x0398 (size: 0x8)
    class UTextBlock* TXT_MapName_Single;                                             // 0x03A0 (size: 0x8)
    class UTextBlock* TXT_Tire;                                                       // 0x03A8 (size: 0x8)
    class UVGTextBlock* VGTXT_Lock;                                                   // 0x03B0 (size: 0x8)
    class UVGTextBlock* VGTXT_NextQuestName;                                          // 0x03B8 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x03C0 (size: 0x8)
    class UWidgetSwitcher* WS_Bottom;                                                 // 0x03C8 (size: 0x8)
    class UWidgetSwitcher* WS_MapImage;                                               // 0x03D0 (size: 0x8)
    int32 Index;                                                                      // 0x03D8 (size: 0x4)
    int32 Tire;                                                                       // 0x03DC (size: 0x4)

    void SetupClearedIcon(bool IsCleared, bool IsVisible);
    void UpdateTimeBar(double Percent);
    void SetMapImageMaterial(class UImage* ImageWidget, class UTexture2D* Texture, bool GlayScale, FVector2D WidgetSize, FVector2D Scale, FVector2D Offset, bool IsSingle);
    void SetPanelFocus(bool IsFocus);
    void SetupMapImage(bool IsEnabled, class UTexture2D* Image1, FVector2D Offset1, class UTexture2D* Image2, FVector2D Offset2, FVector2D ImageScale, FText Name1, FText Name2, bool IsSingulationMulti);
    void Setup(int32 Index, FSGHomeContentsData data);
    void Construct();
    void OnChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_HomeContentsSelectPanel(int32 EntryPoint);
}; // Size: 0x3E0

#endif
