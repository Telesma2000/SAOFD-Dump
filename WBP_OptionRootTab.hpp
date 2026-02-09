#ifndef UE4SS_SDK_WBP_OptionRootTab_HPP
#define UE4SS_SDK_WBP_OptionRootTab_HPP

class UWBP_OptionRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RootTab;                                      // 0x02F8 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0300 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Infomation;                               // 0x0308 (size: 0x8)
    class UTextBlock* TextBlock_Ping;                                                 // 0x0310 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Control;                                          // 0x0318 (size: 0x8)
    class UVGScrollBox* VGScrollBox_GamePlay;                                         // 0x0320 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Graphics;                                         // 0x0328 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Network;                                          // 0x0330 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Sound;                                            // 0x0338 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Title;                                            // 0x0340 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0348 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Audio;                                      // 0x0350 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Control;                                    // 0x0358 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_GamePlay;                                   // 0x0360 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Graphic;                                    // 0x0368 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Network;                                    // 0x0370 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Contents;                                   // 0x0378 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_KeyConfigInfomation;                        // 0x0380 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Other;                                      // 0x0388 (size: 0x8)
    FWBP_OptionRootTab_COnChangedTabIndex OnChangedTabIndex;                          // 0x0390 (size: 0x10)
    void OnChangedTabIndex(ESGOptionCategory Category);
    double TEST;                                                                      // 0x03A0 (size: 0x8)

    ESlateVisibility Get_IMG_ScrollBarLine_Visibility();
    void GetTabButton(ESGOptionCategory Category, class UWBP_TabButton_C*& Button);
    void SetTextColorAndOutline(class UTextBlock* Target, FSlateColor FontColor, int32 OutlineSize, FLinearColor OutlineColor);
    void SetupOptionData();
    void GetEnumMapIndex(int32 Index, int32& RetIndex);
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void OnUnselect(int32 TabIndex, bool IsFirstTiming);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_WBP_OptionRootTab(int32 EntryPoint);
    void OnChangedTabIndex__DelegateSignature(ESGOptionCategory Category);
}; // Size: 0x3A8

#endif
