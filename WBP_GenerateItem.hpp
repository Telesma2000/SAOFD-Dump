#ifndef UE4SS_SDK_WBP_GenerateItem_HPP
#define UE4SS_SDK_WBP_GenerateItem_HPP

class UWBP_GenerateItem_C : public USGGenerateItemWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UWidgetAnimation* Anim_GenerateEff_End;                                     // 0x0580 (size: 0x8)
    class UWidgetAnimation* Anim_GenerateEff_Begin;                                   // 0x0588 (size: 0x8)
    class UWidgetAnimation* Anim_LoadingLoop;                                         // 0x0590 (size: 0x8)
    class UWidgetAnimation* Anim_LoadingBegin;                                        // 0x0598 (size: 0x8)
    class UWidgetAnimation* Anim_CancelAnalyze;                                       // 0x05A0 (size: 0x8)
    class UWidgetAnimation* Anim_BeginAnalyze;                                        // 0x05A8 (size: 0x8)
    class UBackgroundBlur* BackgroundBlur;                                            // 0x05B0 (size: 0x8)
    class UCanvasPanel* EffectBG;                                                     // 0x05B8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RemainColItem;                                // 0x05C0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RemainTalismanItem;                           // 0x05C8 (size: 0x8)
    class UImage* IMG_AnalyzeGauge;                                                   // 0x05D0 (size: 0x8)
    class UImage* IMG_AnalyzeGauge_Base;                                              // 0x05D8 (size: 0x8)
    class UImage* IMG_AnalyzeText;                                                    // 0x05E0 (size: 0x8)
    class UImage* IMG_BG_Black;                                                       // 0x05E8 (size: 0x8)
    class UImage* IMG_BG_White;                                                       // 0x05F0 (size: 0x8)
    class UImage* IMG_BlackScreen;                                                    // 0x05F8 (size: 0x8)
    class UImage* IMG_GenerateMovie;                                                  // 0x0600 (size: 0x8)
    class UImage* IMG_Loading;                                                        // 0x0608 (size: 0x8)
    class UOverlay* Overlay_Movie;                                                    // 0x0610 (size: 0x8)
    class USGRichTextBlock* SGRich_Announce;                                          // 0x0618 (size: 0x8)
    class UTextBlock* TextBlock_RemainColNum;                                         // 0x0620 (size: 0x8)
    class UTextBlock* TextBlock_RemainTalismanNum;                                    // 0x0628 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_Result;                                 // 0x0630 (size: 0x8)
    class UVerticalBox* VerticalBox_RemainItem;                                       // 0x0638 (size: 0x8)
    class UVerticalBox* VRT_GenerateItemSelectList;                                   // 0x0640 (size: 0x8)
    class UWBP_BattleResultReward_C* WBP_BattleResultReward;                          // 0x0648 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Col;                                        // 0x0650 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Medal;                                      // 0x0658 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_TalismanMoney;                              // 0x0660 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0668 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality;                        // 0x0670 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_1;                      // 0x0678 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_2;                      // 0x0680 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_3;                      // 0x0688 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_4;                      // 0x0690 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_5;                      // 0x0698 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_6;                      // 0x06A0 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_7;                      // 0x06A8 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_8;                      // 0x06B0 (size: 0x8)
    class UWBP_GenerateItemReality_C* WBP_GenerateItemReality_9;                      // 0x06B8 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar;                    // 0x06C0 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_1;                  // 0x06C8 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_2;                  // 0x06D0 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_3;                  // 0x06D8 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_4;                  // 0x06E0 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_5;                  // 0x06E8 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_6;                  // 0x06F0 (size: 0x8)
    class UWBP_GenerateItemSelectBar_C* WBP_GenerateItemSelectBar_7;                  // 0x06F8 (size: 0x8)
    int32 MaxNumTime;                                                                 // 0x0700 (size: 0x4)
    int32 CurrentNumTime;                                                             // 0x0704 (size: 0x4)
    int32 EndAnimCount;                                                               // 0x0708 (size: 0x4)
    bool IsResultFinished;                                                            // 0x070C (size: 0x1)
    bool IsCancelAnalyze;                                                             // 0x070D (size: 0x1)
    bool IsPreviewLoading;                                                            // 0x070E (size: 0x1)
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x0710 (size: 0x8)

    void UpdatePossessTalismanMoney();
    void SetRemainNum();
    void Setup Visibility for ONT();
    void SetMovieMaterial(class UMaterialInterface* MovieMaterial);
    void UpdatePossessCol();
    void Setup3DCharacterAnimation(int32 Index);
    void WBP_GenerateItem_AutoGenFunc_EndAnim();
    void WBP_GenerateItem_AutoGenFunc_RealityAnim();
    void SkipOrNextResult();
    void StartResultSetting();
    void ShowResultItem(int32 num_time_index_first, int32 num_time_index_max);
    void OnStartResult(int32 num_time_index_first, int32 num_time_index_max);
    bool IsFinished(ESGGenerateItemMenuMode GenerateMode);
    void SkipStagingAnim(class ASGMoviePlayer* movie_player);
    bool IsEnableSkip(ESGGenerateItemMenuMode GenerateMode);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnSkipResult();
    void OnStartStaging(int32 NumTime);
    void OnChangeGenerateItemCursor(int32 PrevIndex, int32 NowIndex);
    void OnSkipOrNextResult();
    void HitSelectBar(ESGGenerateItemSelectBar SelectItem);
    void ClickSelectBar();
    void OnSetPreviewChara(bool IsBody);
    void OnMouseHover(int32 SelectIndex, int32 ViewRangeTop);
    void OnMouseDown();
    void OnChangeResultCursor(int32 PrevIndex, int32 NowIndex, const FSGResultReward Reward, int32 ViewRangeTop);
    void OnChangeRewardMark(int32 CursorIndex, bool IsDisposeMark);
    void OnIdentifyAllReward(bool PlayOrStop);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnBeginLoadPreviewCharacter(int32 Index);
    void OnEndReward();
    void OnGenerateItemDeconstruction(int32 NumTime);
    void OnDeconstructedAllRewards();
    void OnSetupMoviePlayer(class ASGMoviePlayer* MoviePlayer, bool isTalisman);
    void OnEndGenerateMovie();
    void WidgetAnimationEvt_Anim_LoadingBegin_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_Anim_BeginAnalyze_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_Anim_GenerateEff_Begin_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_Anim_GenerateEff_End_K2Node_WidgetAnimationEvent_6();
    void OnSkipStaging(class ASGMoviePlayer* MoviePlayer);
    void OnFocusRewardInfomationCursor(bool IsFocus, bool is_weapon);
    void OnChangeRewardInfomationCursor(bool isUp);
    void OnMouseHoverDetails();
    void OnReleasedLeftMouseButton();
    void OnScroll(bool isUp, float DeltaTime);
    void OnUpdateRemainItem();
    void OnChangedFocus(class USGFocusWidget* Widget);
    void ExecuteUbergraph_WBP_GenerateItem(int32 EntryPoint);
}; // Size: 0x718

#endif
