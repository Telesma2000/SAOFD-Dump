#ifndef UE4SS_SDK_WBP_PreviewHistoryEventImage_HPP
#define UE4SS_SDK_WBP_PreviewHistoryEventImage_HPP

class UWBP_PreviewHistoryEventImage_C : public USGArchivePreviewWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class UWidgetAnimation* CrossFade;                                                // 0x04D8 (size: 0x8)
    class UWidgetAnimation* anim_hide_subtitle_guide;                                 // 0x04E0 (size: 0x8)
    class UWidgetAnimation* anim_show_subtitle_guide;                                 // 0x04E8 (size: 0x8)
    class UWidgetAnimation* anim_input_auto;                                          // 0x04F0 (size: 0x8)
    class UWidgetAnimation* anim_inputwait;                                           // 0x04F8 (size: 0x8)
    class UWidgetAnimation* Fade_Out;                                                 // 0x0500 (size: 0x8)
    class UWidgetAnimation* fade_in;                                                  // 0x0508 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Auto;                                         // 0x0510 (size: 0x8)
    class UHorizontalBox* HorizontalBox_BaseShadow;                                   // 0x0518 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Skip;                                         // 0x0520 (size: 0x8)
    class UImage* Image_NameLine;                                                     // 0x0528 (size: 0x8)
    class USizeBox* Navigation_Size;                                                  // 0x0530 (size: 0x8)
    class UOverlay* Overlay_Subtitle;                                                 // 0x0538 (size: 0x8)
    class UOverlay* Overlay_SubtitleGuide;                                            // 0x0540 (size: 0x8)
    class UImage* PreviewImage;                                                       // 0x0548 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Serif;                                    // 0x0550 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Serif_Thai;                               // 0x0558 (size: 0x8)
    class UVGTextBlock* TextBlock_Auto;                                               // 0x0560 (size: 0x8)
    class UImage* TextWidnowBG_Center;                                                // 0x0568 (size: 0x8)
    class UImage* TextWidnowBG_Left;                                                  // 0x0570 (size: 0x8)
    class UImage* TextWidnowBG_Right;                                                 // 0x0578 (size: 0x8)
    class UVGTextBlock* VGTextBlock_CharacterName;                                    // 0x0580 (size: 0x8)
    class UVGTextBlock* VGTextBlock_CharacterName_Thai;                               // 0x0588 (size: 0x8)
    class UWBP_InputNavigation_C* WBP_InputNavigation_0;                              // 0x0590 (size: 0x8)
    class UWBP_InputNavigation_C* WBP_InputNavigation_1;                              // 0x0598 (size: 0x8)
    class UWBP_InputNavigation_C* WBP_InputNavigation_2;                              // 0x05A0 (size: 0x8)
    class UWBP_InputNavigation_C* WBP_InputNavigation_3;                              // 0x05A8 (size: 0x8)
    class UWidgetSwitcher* WS_Localize_CharaName;                                     // 0x05B0 (size: 0x8)
    class UWidgetSwitcher* WS_NextIcon;                                               // 0x05B8 (size: 0x8)
    class UWidgetSwitcher* WS_Subtitle;                                               // 0x05C0 (size: 0x8)
    class UTexture2D* NextImage;                                                      // 0x05C8 (size: 0x8)
    class UTexture2D* LastWatchImage;                                                 // 0x05D0 (size: 0x8)
    ESGArchiveHistoryOfGameTitle CurrentGameTitle;                                    // 0x05D8 (size: 0x1)
    int32 CueId;                                                                      // 0x05DC (size: 0x4)
    bool IsPlayingEvent;                                                              // 0x05E0 (size: 0x1)
    bool IsEndEvent;                                                                  // 0x05E1 (size: 0x1)

    void SetupSize(class UTexture2D* Texture);
    void PlayOrDisplaySetup();
    void Set Change Image Navigation Visible(bool IsNotVisible);
    void SetNextImage(class UTexture2D* Image);
    void SetLineText(FText LineText);
    void SetSpeakerName(FText SpeakerName);
    void Setup(class UTexture2D* Image);
    void Construct();
    void OnChangedAutoText(bool isAuto);
    void OnChangedHistoryEventImage(class UTexture2D* Image);
    void OnChangedPreviewNavigationDisplay(bool isDisplay);
    void OnChangedSubtitleNavigationDisplay(bool isDisplay);
    void OnPlayEvent(class UTexture2D* last_watch_image, ESGArchiveHistoryOfGameTitle game_title);
    void OnStopEvent();
    void WidgetAnimationEvt_Fade_In_K2Node_WidgetAnimationEvent_0();
    void OnUpdateSubtitle(const FText& speaker_name, const FText& line_text, class UTexture2D* Image, int32 bgm_cue_id);
    void OnSetup(class UTexture2D* Image);
    void WidgetAnimationEvt_CrossFade_K2Node_WidgetAnimationEvent_1();
    void OnSetupFirstSubtitle(class UTexture2D* first_image);
    void ChangeVisibilityNavigation(bool IsVisible);
    void ExecuteUbergraph_WBP_PreviewHistoryEventImage(int32 EntryPoint);
}; // Size: 0x5E2

#endif
