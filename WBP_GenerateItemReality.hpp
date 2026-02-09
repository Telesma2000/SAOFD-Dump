#ifndef UE4SS_SDK_WBP_GenerateItemReality_HPP
#define UE4SS_SDK_WBP_GenerateItemReality_HPP

class UWBP_GenerateItemReality_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* EndAnim;                                                  // 0x0280 (size: 0x8)
    class UWidgetAnimation* LegendaryAnim;                                            // 0x0288 (size: 0x8)
    class UWidgetAnimation* EpicAnim;                                                 // 0x0290 (size: 0x8)
    class UWidgetAnimation* RareAnim;                                                 // 0x0298 (size: 0x8)
    class UWidgetAnimation* UnCommonAnim;                                             // 0x02A0 (size: 0x8)
    class UWidgetAnimation* CommonAnim;                                               // 0x02A8 (size: 0x8)
    class UImage* Common_ef;                                                          // 0x02B0 (size: 0x8)
    class UImage* Common_ef01;                                                        // 0x02B8 (size: 0x8)
    class UImage* Common_ef02;                                                        // 0x02C0 (size: 0x8)
    class UImage* Common_ef03;                                                        // 0x02C8 (size: 0x8)
    class UImage* Common_ef04;                                                        // 0x02D0 (size: 0x8)
    class UImage* Common_line_ef01;                                                   // 0x02D8 (size: 0x8)
    class UImage* Common_line_ef01_1;                                                 // 0x02E0 (size: 0x8)
    class UImage* Common_line_ef01_2;                                                 // 0x02E8 (size: 0x8)
    class UImage* Common_line_ef01_3;                                                 // 0x02F0 (size: 0x8)
    class UImage* Common_ptc_ef01;                                                    // 0x02F8 (size: 0x8)
    class UImage* Common_ptc_ef01_1;                                                  // 0x0300 (size: 0x8)
    class UImage* Common_ptc_ef01_2;                                                  // 0x0308 (size: 0x8)
    class UImage* Common_ptc_ef01_3;                                                  // 0x0310 (size: 0x8)
    class UImage* Common_ptc_ef01_4;                                                  // 0x0318 (size: 0x8)
    class UImage* Common_ptc_ef01_5;                                                  // 0x0320 (size: 0x8)
    class UImage* Common_ptc_ef01_6;                                                  // 0x0328 (size: 0x8)
    class UImage* Common_ptc_ef01_7;                                                  // 0x0330 (size: 0x8)
    class UImage* ef_rainbow01;                                                       // 0x0338 (size: 0x8)
    class UImage* ef_rainbow01_1;                                                     // 0x0340 (size: 0x8)
    class UImage* ef_rainbow01_2;                                                     // 0x0348 (size: 0x8)
    class UImage* ef_rainbow01_3;                                                     // 0x0350 (size: 0x8)
    class UImage* ef_rainbow01_4;                                                     // 0x0358 (size: 0x8)
    class UImage* ef_rainbow01_5;                                                     // 0x0360 (size: 0x8)
    class UImage* ef_rainbow01_6;                                                     // 0x0368 (size: 0x8)
    class UImage* ef_rainbow01_7;                                                     // 0x0370 (size: 0x8)
    class UImage* ef_rainbow01_8;                                                     // 0x0378 (size: 0x8)
    class UImage* ef_rainbow01_9;                                                     // 0x0380 (size: 0x8)
    class UImage* ef_rainbow01_10;                                                    // 0x0388 (size: 0x8)
    class UImage* ef_rainbow01_11;                                                    // 0x0390 (size: 0x8)
    class UImage* Epic_ef;                                                            // 0x0398 (size: 0x8)
    class UImage* Image_BG;                                                           // 0x03A0 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x03A8 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x03B0 (size: 0x8)
    class UImage* Legendary_ef;                                                       // 0x03B8 (size: 0x8)
    class UImage* Rare_ef;                                                            // 0x03C0 (size: 0x8)
    class UImage* sweep;                                                              // 0x03C8 (size: 0x8)
    class UImage* UnCommon_ef;                                                        // 0x03D0 (size: 0x8)
    FWBP_GenerateItemReality_CEventDispatcher_EndAnim EventDispatcher_EndAnim;        // 0x03D8 (size: 0x10)
    void EventDispatcher_EndAnim();
    FWBP_GenerateItemReality_CEventDispatcher_RealityAnim EventDispatcher_RealityAnim; // 0x03E8 (size: 0x10)
    void EventDispatcher_RealityAnim();

    void SkipAnim(bool& IsSkip);
    void SetupGenerateItem(class UTexture2D* ImageIconTexture, EVGItemRarity Rarity);
    void WidgetAnimationEvt_EndAnim_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_CommonAnim_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_UnCommonAnim_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_RareAnim_K2Node_WidgetAnimationEvent_3();
    void WidgetAnimationEvt_EpicAnim_K2Node_WidgetAnimationEvent_4();
    void WidgetAnimationEvt_LegendaryAnim_K2Node_WidgetAnimationEvent_5();
    void ExecuteUbergraph_WBP_GenerateItemReality(int32 EntryPoint);
    void EventDispatcher_RealityAnim__DelegateSignature();
    void EventDispatcher_EndAnim__DelegateSignature();
}; // Size: 0x3F8

#endif
