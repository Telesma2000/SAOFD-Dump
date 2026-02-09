#ifndef UE4SS_SDK_WBP_BattleResultChallenge_HPP
#define UE4SS_SDK_WBP_BattleResultChallenge_HPP

class UWBP_BattleResultChallenge_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_FadeIn;                                              // 0x0280 (size: 0x8)
    class USGRichTextBlock* SGRICH_Content;                                           // 0x0288 (size: 0x8)
    class UVGTextBlock* VGTXT_XP;                                                     // 0x0290 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x0298 (size: 0x8)
    FWBP_BattleResultChallenge_CDisp_PlayNextAnim Disp_PlayNextAnim;                  // 0x02A0 (size: 0x10)
    void Disp_PlayNextAnim(int32 Index);
    int32 Index;                                                                      // 0x02B0 (size: 0x4)
    bool IsOpen;                                                                      // 0x02B4 (size: 0x1)

    void SequenceEvent__ENTRYPOINTWBP_BattleResultChallenge();
    void PlayAnim_SkipFadeIn();
    void PlayAnim_FadeIn();
    void PlayAnim_Hide();
    void Setup(const FText Text, int32 XP);
    void PlayNextAnim();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_BattleResultChallenge(int32 EntryPoint);
    void Disp_PlayNextAnim__DelegateSignature(int32 Index);
}; // Size: 0x2B5

#endif
