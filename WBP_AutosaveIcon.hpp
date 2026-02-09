#ifndef UE4SS_SDK_WBP_AutosaveIcon_HPP
#define UE4SS_SDK_WBP_AutosaveIcon_HPP

class UWBP_AutosaveIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* AutoSave_anim;                                            // 0x0280 (size: 0x8)
    class UCanvasPanel* CanvasPanel_Root;                                             // 0x0288 (size: 0x8)
    class UUMGSequencePlayer* PlayingAnim;                                            // 0x0290 (size: 0x8)

    void PlayLoadAnim(double AnimSpeed);
    void WidgetAnimationEvt_AutoSave_anim_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_WBP_AutosaveIcon(int32 EntryPoint);
}; // Size: 0x298

#endif
