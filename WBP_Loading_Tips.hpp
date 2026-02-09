#ifndef UE4SS_SDK_WBP_Loading_Tips_HPP
#define UE4SS_SDK_WBP_Loading_Tips_HPP

class UWBP_Loading_Tips_C : public USGLoadingTips
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class UWidgetAnimation* FadeoutLoadingTips;                                       // 0x0300 (size: 0x8)
    class UWidgetAnimation* FadeInLoadingTips;                                        // 0x0308 (size: 0x8)
    class UButton* Button_Arrow_Left;                                                 // 0x0310 (size: 0x8)
    class UButton* Button_Arrow_Right;                                                // 0x0318 (size: 0x8)
    class UImage* IMG_BackGround;                                                     // 0x0320 (size: 0x8)
    class USGRichTextBlock* RICH_Tips;                                                // 0x0328 (size: 0x8)
    class UTextBlock* TXT_Title;                                                      // 0x0330 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Page;                                             // 0x0338 (size: 0x8)
    class UWBP_LoadingIcon_C* WBP_LoadingIcon;                                        // 0x0340 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Loading;                                    // 0x0348 (size: 0x8)
    bool IsFinishedFadeIn;                                                            // 0x0350 (size: 0x1)
    FText PrevCaption;                                                                // 0x0358 (size: 0x18)
    FText PrevContent;                                                                // 0x0370 (size: 0x18)

    void SetCaptionAndContent(FText caption, FText Content);
    void SetLoadingTipsText();
    void ChangeTipsPage();
    void Finished_28BEFBC2482370FC3C7B2FBFEFCBC4C6();
    void Finished_D438EBFC4A0D33144DA6E9865401FD7C();
    void EndLoading();
    void OnChangeTipsData(const FText& tips_caption, const FText& tips_text);
    void OnSetupTipsData(const FText& tips_caption, const FText& tips_text, const class UTexture2D* background, bool isMulti);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void SetupLoading(bool is_simple, bool is_transmission);
    void ExecuteUbergraph_WBP_Loading_Tips(int32 EntryPoint);
}; // Size: 0x388

#endif
