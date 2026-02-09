#ifndef UE4SS_SDK_WBP_DistributionDialog_HPP
#define UE4SS_SDK_WBP_DistributionDialog_HPP

class UWBP_DistributionDialog_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* ShowDisposalItemInfomation;                               // 0x0280 (size: 0x8)
    class UWidgetAnimation* HideSpecialEffectInformation;                             // 0x0288 (size: 0x8)
    class UWidgetAnimation* ShowSpecialEffectInformation;                             // 0x0290 (size: 0x8)
    class UWidgetAnimation* Anim_CloseDialog;                                         // 0x0298 (size: 0x8)
    class UWidgetAnimation* Anim_OpenDialog;                                          // 0x02A0 (size: 0x8)
    class UBorder* BDR_Attack;                                                        // 0x02A8 (size: 0x8)
    class UBorder* BDR_Element;                                                       // 0x02B0 (size: 0x8)
    class UBorder* BDR_HP;                                                            // 0x02B8 (size: 0x8)
    class UOverlay* Header;                                                           // 0x02C0 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x02C8 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x02D0 (size: 0x8)
    class USGWidgetSwitcher* SGSW_Disposal;                                           // 0x02D8 (size: 0x8)
    class USGWidgetSwitcher* SGSW_Info;                                               // 0x02E0 (size: 0x8)
    class USGWidgetSwitcher* SGSW_PowerUpStatus;                                      // 0x02E8 (size: 0x8)
    class USizeBox* SIZE_Header;                                                      // 0x02F0 (size: 0x8)
    class UTextBlock* TextBlock_Rank;                                                 // 0x02F8 (size: 0x8)
    class UTextBlock* TXT_Gender;                                                     // 0x0300 (size: 0x8)
    class UTextBlock* TXT_Grade;                                                      // 0x0308 (size: 0x8)
    class UTextBlock* TXT_Infomation;                                                 // 0x0310 (size: 0x8)
    class UTextBlock* TXT_ItemName;                                                   // 0x0318 (size: 0x8)
    class UTextBlock* TXT_ItemType;                                                   // 0x0320 (size: 0x8)
    class UTextBlock* TXT_Rank;                                                       // 0x0328 (size: 0x8)
    class UTextBlock* TXT_Rarity;                                                     // 0x0330 (size: 0x8)
    class UTextBlock* TXT_SpecialEffectInfomation;                                    // 0x0338 (size: 0x8)
    class UUniformGridPanel* UGP_BackImage;                                           // 0x0340 (size: 0x8)
    class UUniformGridPanel* UGP_GetItemList;                                         // 0x0348 (size: 0x8)
    class UVGScrollBox* VGSCROLL_GetItem;                                             // 0x0350 (size: 0x8)
    class UVGTextBlock* VGTXT_AtkValue;                                               // 0x0358 (size: 0x8)
    class UVGTextBlock* VGTXT_ElementValue;                                           // 0x0360 (size: 0x8)
    class UVGTextBlock* VGTXT_HpValue;                                                // 0x0368 (size: 0x8)
    class UVerticalBox* VRT_ElementalEffect;                                          // 0x0370 (size: 0x8)
    class UVerticalBox* VRT_Status;                                                   // 0x0378 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_Col;    // 0x0380 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_Material; // 0x0388 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_Talis;  // 0x0390 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_ElementalEffect; // 0x0398 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect; // 0x03A0 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_1; // 0x03A8 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_2; // 0x03B0 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_3; // 0x03B8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin;                                            // 0x03C0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_SpecialEffectInfo;                          // 0x03C8 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x03D0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x03D8 (size: 0x8)
    FWBP_DistributionDialog_CEventDispatcher_FinishAnim EventDispatcher_FinishAnim;   // 0x03E0 (size: 0x10)
    void EventDispatcher_FinishAnim(bool is_open);
    FWBP_DistributionDialog_CEventDispatcher_HoverItemIcon EventDispatcher_HoverItemIcon; // 0x03F0 (size: 0x10)
    void EventDispatcher_HoverItemIcon(int32 Index, int32 view_range_top);
    FWBP_DistributionDialog_CEventDispatcher_ClickedDialog EventDispatcher_ClickedDialog; // 0x0400 (size: 0x10)
    void EventDispatcher_ClickedDialog();
    int32 InformationIndex;                                                           // 0x0410 (size: 0x4)
    EVGItemCategory ItemCategory;                                                     // 0x0414 (size: 0x1)

    void GetInfomationCursorDown(int32 CurrentIndex, int32& nextIndex);
    void GetInfomationCursorUp(int32 CurrentIndex, int32& nextIndex);
    void SetupDisposalInformation();
    void SetupSpecialEffectInformation();
    void ChangeInformationCursorIndex(bool isUp);
    void SetInformationCursorIndex(int32 Index);
    void UpdateInformationCursorIndex();
    void OnSetEquipInfo(FSGPresentBoxRewardItemData ItemData);
    void IsNotWeaponOrOrnament(ESGRewardItemType Type, bool& Result);
    ESlateVisibility GetScrollBarVisibility();
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void AutoGenFunc_HoverItemIcon(int32 Index);
    void UpdateItem(int32 prev_index, int32 Index, int32 view_range_top);
    void SetupItemIcon(TArray<FSGPresentBoxRewardItemData>& list_data);
    void OnSetItemInfo(FSGPresentBoxRewardItemData ItemData);
    void OnAnimationDialog(bool is_open);
    void Construct();
    void WidgetAnimationEvt_Anim_OpenDialog_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_Anim_CloseDialog_K2Node_WidgetAnimationEvent_1();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_DistributionDialog(int32 EntryPoint);
    void EventDispatcher_ClickedDialog__DelegateSignature();
    void EventDispatcher_HoverItemIcon__DelegateSignature(int32 Index, int32 view_range_top);
    void EventDispatcher_FinishAnim__DelegateSignature(bool is_open);
}; // Size: 0x415

#endif
