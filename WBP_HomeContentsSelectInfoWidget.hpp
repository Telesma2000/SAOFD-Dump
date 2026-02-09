#ifndef UE4SS_SDK_WBP_HomeContentsSelectInfoWidget_HPP
#define UE4SS_SDK_WBP_HomeContentsSelectInfoWidget_HPP

class UWBP_HomeContentsSelectInfoWidget_C : public USGHomeContentsSelectInfoWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04B8 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x04C0 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x04C8 (size: 0x8)
    class UImage* BackGround_Black;                                                   // 0x04D0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_90;                                 // 0x04D8 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_RuleBody;                                 // 0x04E0 (size: 0x8)
    class USpacer* Spacer_49;                                                         // 0x04E8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_BossBody;                                         // 0x04F0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_BossTitle;                                        // 0x04F8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RuleTitle;                                        // 0x0500 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0508 (size: 0x8)

    void ConvertTag(FText Input, FText& Output);
    bool GetIsInfoAnimation(bool IsOpen);
    void PreConstruct(bool IsDesignTime);
    void OnPlayAnimOpenAndClose(bool IsOpen);
    void OnSetBossTextInfo(const FText& ruleText, const FText& ruleBodyText, const FText& bossBodyText);
    void ExecuteUbergraph_WBP_HomeContentsSelectInfoWidget(int32 EntryPoint);
}; // Size: 0x510

#endif
