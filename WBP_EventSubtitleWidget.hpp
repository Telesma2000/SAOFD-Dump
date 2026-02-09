#ifndef UE4SS_SDK_WBP_EventSubtitleWidget_HPP
#define UE4SS_SDK_WBP_EventSubtitleWidget_HPP

class UWBP_EventSubtitleWidget_C : public USGGameEventSubtitleWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0508 (size: 0x8)
    class UWidgetAnimation* anim_input_auto;                                          // 0x0510 (size: 0x8)
    class UWidgetAnimation* anim_hide_guide;                                          // 0x0518 (size: 0x8)
    class UWidgetAnimation* anim_show_guide;                                          // 0x0520 (size: 0x8)
    class UWidgetAnimation* anm_inputwait;                                            // 0x0528 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Auto;                                         // 0x0530 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Skip;                                         // 0x0538 (size: 0x8)
    class UHorizontalBox* HRZ_GuideBase;                                              // 0x0540 (size: 0x8)
    class UHorizontalBox* HRZ_SubtitleBase;                                           // 0x0548 (size: 0x8)
    class UOverlay* OVL_Guide;                                                        // 0x0550 (size: 0x8)
    class UOverlay* OVL_GuideRoot;                                                    // 0x0558 (size: 0x8)
    class USGRichTextBlock* SGRICH_SubtitleBody;                                      // 0x0560 (size: 0x8)
    class USGRichTextBlock* SGRICH_SubtitleBody_Thai;                                 // 0x0568 (size: 0x8)
    class UTextBlock* TextBlock_Auto;                                                 // 0x0570 (size: 0x8)
    class UVGTextBlock* VGTXT_CharacterName;                                          // 0x0578 (size: 0x8)
    class UVGTextBlock* VGTXT_CharacterName_Thai;                                     // 0x0580 (size: 0x8)
    class UWidgetSwitcher* WS_Localize_CharaName;                                     // 0x0588 (size: 0x8)
    class UWidgetSwitcher* WS_NextIcon;                                               // 0x0590 (size: 0x8)
    class UWidgetSwitcher* WS_Subtitle;                                               // 0x0598 (size: 0x8)
    FText In Text;                                                                    // 0x05A0 (size: 0x18)
    FString CurrentCulture;                                                           // 0x05B8 (size: 0x10)
    bool isAuto;                                                                      // 0x05C8 (size: 0x1)

    void UpdateNextIcon();
    void OnSubtitleChanged(const FText& CharacterName, const FText& SerifBody, bool EnableCursor);
    void OnChangeOperationGuide(bool isShow);
    void OnChangeNextIcon(bool isAuto);
    void Construct();
    void OnChangeDispSkipEventGuide(bool isShow);
    void OnChangeDispAutoTextGuide(bool isShow);
    void OnChangeVisibleSubtitleBG(bool isShow);
    void ExecuteUbergraph_WBP_EventSubtitleWidget(int32 EntryPoint);
}; // Size: 0x5C9

#endif
