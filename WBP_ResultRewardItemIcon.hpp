#ifndef UE4SS_SDK_WBP_ResultRewardItemIcon_HPP
#define UE4SS_SDK_WBP_ResultRewardItemIcon_HPP

class UWBP_ResultRewardItemIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* anim_stop;                                                // 0x0280 (size: 0x8)
    class UWidgetAnimation* anim_generate_legendary;                                  // 0x0288 (size: 0x8)
    class UWidgetAnimation* anim_generate_epic;                                       // 0x0290 (size: 0x8)
    class UWidgetAnimation* anim_generate_rare;                                       // 0x0298 (size: 0x8)
    class UWidgetAnimation* anim_generate_common;                                     // 0x02A0 (size: 0x8)
    class UWidgetAnimation* anim_lost_col;                                            // 0x02A8 (size: 0x8)
    class UWidgetAnimation* anim_lost;                                                // 0x02B0 (size: 0x8)
    class UWidgetAnimation* anim_identify_legend;                                     // 0x02B8 (size: 0x8)
    class UWidgetAnimation* anim_identify;                                            // 0x02C0 (size: 0x8)
    class UBorder* BDR_Lost;                                                          // 0x02C8 (size: 0x8)
    class UImage* icon_ef;                                                            // 0x02D0 (size: 0x8)
    class UImage* icon_ef_legend;                                                     // 0x02D8 (size: 0x8)
    class UImage* icon_ptc;                                                           // 0x02E0 (size: 0x8)
    class UImage* icon_ptc_1;                                                         // 0x02E8 (size: 0x8)
    class UImage* icon_ptc_2;                                                         // 0x02F0 (size: 0x8)
    class UImage* icon_ring;                                                          // 0x02F8 (size: 0x8)
    class UImage* Image_Charm;                                                        // 0x0300 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0308 (size: 0x8)
    class UImage* IMG_Deconstruct;                                                    // 0x0310 (size: 0x8)
    class UImage* IMG_Focus;                                                          // 0x0318 (size: 0x8)
    class UImage* IMG_Frame;                                                          // 0x0320 (size: 0x8)
    class UImage* IMG_Icon;                                                           // 0x0328 (size: 0x8)
    class UImage* IMG_UndefinedIcon;                                                  // 0x0330 (size: 0x8)
    class UOverlay* Overlay_35;                                                       // 0x0338 (size: 0x8)
    class USGWidgetSwitcher* SGWS_IconType;                                           // 0x0340 (size: 0x8)
    class UImage* sweep;                                                              // 0x0348 (size: 0x8)
    class UVGTextBlock* VGTXT_Num;                                                    // 0x0350 (size: 0x8)
    class UVGTextBlock* VGTXT_Rank;                                                   // 0x0358 (size: 0x8)
    class UCanvasPanel* withe;                                                        // 0x0360 (size: 0x8)
    class UWBP_ToolTip_C* Tooltip;                                                    // 0x0368 (size: 0x8)
    int32 Index;                                                                      // 0x0370 (size: 0x4)
    FWBP_ResultRewardItemIcon_COnMouseHover OnMouseHover;                             // 0x0378 (size: 0x10)
    void OnMouseHover(int32 Index, bool IsAdditional);
    FWBP_ResultRewardItemIcon_COnRightMouseDown OnRightMouseDown;                     // 0x0388 (size: 0x10)
    void OnRightMouseDown(int32 Index, bool IsAdditional);
    bool IsLost;                                                                      // 0x0398 (size: 0x1)
    EVGItemCategory Category;                                                         // 0x0399 (size: 0x1)
    EVGItemRarity Rarity;                                                             // 0x039A (size: 0x1)
    int32 Value;                                                                      // 0x039C (size: 0x4)
    bool IsAdditional;                                                                // 0x03A0 (size: 0x1)
    ESGResultRewardState State;                                                       // 0x03A1 (size: 0x1)

    void FocusRewardInfomation(bool is_focus);
    void ChangeItemIconVisibility(bool IsDisposed);
    void SetGenerateItemAnim();
    void Show Lost Item();
    void SetIconTexture(EVGItemCategory Category, EVGItemRarity Rarity, class UTexture2D* Texture);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    class UWidget* GetToolTipWidget_0();
    void IsPlayIdentifyAnim(bool& IsPlaying);
    void UpdateSelect(bool SelectOrUnselect);
    void SetDeconstruct(bool IsDeconstruct);
    void OnEndIdentifyReward();
    void OnBeginIdentifyReward();
    void SetupResultRewardItem(int32 Index, EVGItemCategory Category, ESGResultRewardState State, class UTexture2D* IconTexture, class UTexture2D* UndefinedIconTexture, int32 Num, int32 rank, EVGItemRarity Rarity, bool IsEnableSelfEquip, bool IsLost, int32 PrevValue, bool IsAdditional, bool IsColAndMaterial, bool IsIncreasedByLuckbooster);
    void Construct();
    void WidgetAnimationEvt_anim_identify_legend_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_identify_K2Node_WidgetAnimationEvent_1();
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_WBP_ResultRewardItemIcon(int32 EntryPoint);
    void OnRightMouseDown__DelegateSignature(int32 Index, bool IsAdditional);
    void OnMouseHover__DelegateSignature(int32 Index, bool IsAdditional);
}; // Size: 0x3A2

#endif
