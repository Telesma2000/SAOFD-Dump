#ifndef UE4SS_SDK_WBP_BattleResultReward_HPP
#define UE4SS_SDK_WBP_BattleResultReward_HPP

class UWBP_BattleResultReward_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* ShowDisposalItemInfomation;                               // 0x0280 (size: 0x8)
    class UWidgetAnimation* HideSpecialEffectInfomation;                              // 0x0288 (size: 0x8)
    class UWidgetAnimation* ShowSpecialEffectInfomation;                              // 0x0290 (size: 0x8)
    class UBorder* BDR_Attack;                                                        // 0x0298 (size: 0x8)
    class UBorder* BDR_Element;                                                       // 0x02A0 (size: 0x8)
    class UBorder* BDR_HP;                                                            // 0x02A8 (size: 0x8)
    class UHorizontalBox* HRZ_Rank;                                                   // 0x02B0 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x02B8 (size: 0x8)
    class UImage* IMG_ScrollBarLine_1;                                                // 0x02C0 (size: 0x8)
    class UWBP_CharacterPreview_C* Preview_Chara3DPrev;                               // 0x02C8 (size: 0x8)
    class UImage* Preview_ItemIcon;                                                   // 0x02D0 (size: 0x8)
    class UImage* PreviewNone;                                                        // 0x02D8 (size: 0x8)
    class USGWidgetSwitcher* SGSW_Info;                                               // 0x02E0 (size: 0x8)
    class USGWidgetSwitcher* SGWS_Disposal;                                           // 0x02E8 (size: 0x8)
    class USGWidgetSwitcher* SGWS_Preview;                                            // 0x02F0 (size: 0x8)
    class USizeBox* SIZE_ItemList_Size;                                               // 0x02F8 (size: 0x8)
    class UTextBlock* TXT_SpecialEffectInfomation;                                    // 0x0300 (size: 0x8)
    class UUniformGridPanel* UGP_Addi_BackImage;                                      // 0x0308 (size: 0x8)
    class UUniformGridPanel* UGP_BackImage;                                           // 0x0310 (size: 0x8)
    class UUniformGridPanel* UGP_GetAdditionalList;                                   // 0x0318 (size: 0x8)
    class UUniformGridPanel* UGP_GetItemList;                                         // 0x0320 (size: 0x8)
    class UUniformGridPanel* UGP_UseCharaIcons;                                       // 0x0328 (size: 0x8)
    class UVGScrollBox* VGSCROLL_GetAdditionalItem;                                   // 0x0330 (size: 0x8)
    class UVGScrollBox* VGSCROLL_GetItem;                                             // 0x0338 (size: 0x8)
    class UVGTextBlock* VGTextBlock_SelectItemName;                                   // 0x0340 (size: 0x8)
    class UVGTextBlock* VGTXT_AtkValue;                                               // 0x0348 (size: 0x8)
    class UVGTextBlock* VGTXT_CharaAndRole;                                           // 0x0350 (size: 0x8)
    class UVGTextBlock* VGTXT_Division;                                               // 0x0358 (size: 0x8)
    class UVGTextBlock* VGTXT_ElementValue;                                           // 0x0360 (size: 0x8)
    class UVGTextBlock* VGTXT_HpValue;                                                // 0x0368 (size: 0x8)
    class UVGTextBlock* VGTXT_Infomation;                                             // 0x0370 (size: 0x8)
    class UVGTextBlock* VGTXT_Rank;                                                   // 0x0378 (size: 0x8)
    class UVGTextBlock* VGTXT_Rarity;                                                 // 0x0380 (size: 0x8)
    class UVerticalBox* VRT_AdditionalReward;                                         // 0x0388 (size: 0x8)
    class UVerticalBox* VRT_ElementalEffect;                                          // 0x0390 (size: 0x8)
    class UVerticalBox* VRT_Info_Enabled_Characters;                                  // 0x0398 (size: 0x8)
    class UVerticalBox* VRT_ItemInfoRoot;                                             // 0x03A0 (size: 0x8)
    class UVerticalBox* VRT_Status;                                                   // 0x03A8 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_Col;    // 0x03B0 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_Material; // 0x03B8 (size: 0x8)
    class UWBP_BattleResultReward_Disposal_C* WBP_BattleResultReward_Disposal_TalismanMoney; // 0x03C0 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_ElementalEffect; // 0x03C8 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect; // 0x03D0 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_1; // 0x03D8 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_2; // 0x03E0 (size: 0x8)
    class UWBP_BattleResultReward_SpecialEffect_C* WBP_BattleResultReward_SpecialEffect_3; // 0x03E8 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CmnWin_SpecialEffectInfo;                          // 0x03F0 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x03F8 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0400 (size: 0x8)
    FText NoRankText;                                                                 // 0x0408 (size: 0x18)
    bool IsStart;                                                                     // 0x0420 (size: 0x1)
    EVGItemCategory Category;                                                         // 0x0421 (size: 0x1)
    FWBP_BattleResultReward_CEventDispatcher_MouseHover EventDispatcher_MouseHover;   // 0x0428 (size: 0x10)
    void EventDispatcher_MouseHover(int32 SelectIndex, int32 ViewRangeTop);
    FWBP_BattleResultReward_CEventDispatcher_MouseDown EventDispatcher_MouseDown;     // 0x0438 (size: 0x10)
    void EventDispatcher_MouseDown();
    FWBP_BattleResultReward_CEventDispatcher_SetPreviewChara EventDispatcher_SetPreviewChara; // 0x0448 (size: 0x10)
    void EventDispatcher_SetPreviewChara(bool IsBody);
    bool IsNotAdditionalReward;                                                       // 0x0458 (size: 0x1)
    int32 PrevSelect;                                                                 // 0x045C (size: 0x4)
    int32 InfomationIndex;                                                            // 0x0460 (size: 0x4)
    FWBP_BattleResultReward_CMouseHoveredResultDispatcher MouseHoveredResultDispatcher; // 0x0468 (size: 0x10)
    void MouseHoveredResultDispatcher(bool IsAdditonal, int32 Index);
    bool IsOnlyColAndMaterial;                                                        // 0x0478 (size: 0x1)
    class USGCharacterUIAsset* CharacterUI;                                           // 0x0480 (size: 0x8)
    TMap<class EVGCharaUnique, class UImage*> CharaIconList;                          // 0x0488 (size: 0x50)
    FWBP_BattleResultReward_CMouseHoverDetailsDispatcher MouseHoverDetailsDispatcher; // 0x04D8 (size: 0x10)
    void MouseHoverDetailsDispatcher();

    void SetPreviewtIcon(FSGResultReward Reward);
    void SetScroll(bool is_up, bool is_selected_additional);
    void VisibleElementalEffect(bool is_weapon);
    void SetupItemList(int32 Number, bool F_IsNotAdditionalReward);
    void GetUndefinedItemName(EVGItemCategory Category, FText DefaultName, EVGItemRarity Rarity, FText& Name);
    void SetupEquipableCharacters(EVGItemCategory Category, TArray<class UTexture2D*>& EquipableCharacterImages);
    void UpdateResultRewards(int32 CursorIndex, bool IsAdditionalReward, FSGResultReward ResultReward, int32 MaxRewardNum);
    void VisibleDisplayDetailAndChara(bool is_visible);
    void UpdateResultRewardIconVisibility();
    void SetIsOnlyColAndMaterial(bool IsOnlyColAndMaterial);
    void ChangeAdditionalRewardVisbility(bool IsNotAdditionalReward);
    void Begin Identify All Reward Result();
    void ChangeRewardMark(bool IsAdditional, int32 Index, bool IsDisposeMark);
    void UnSelectAll();
    void ChangeRewardCursor(bool IsAdditional, int32 Index, FSGResultReward data);
    void SetupGenerateItem(int32 AddNum);
    void SetupRewardIcon(int32 Index, bool IsAdditional, class UWBP_ResultRewardItemIcon_C* Icon, FSGResultReward Reward);
    void Setup Additional Reward();
    void SetupRewardDrop();
    void SetGenerateItemStartAnim(int32 MaxIndex);
    void GetInfomationCursorDown(int32 CurrentIndex, int32& nextIndex);
    void GetInfomationCursorUp(int32 CurrentIndex, int32& nextIndex);
    void UpdateInfomationCursorIndex();
    void ChangeInfomationCursorIndex(bool isUp);
    void SetInfomationCursorIndex(int32 Index);
    void SetupDisposalInfomation();
    void SetupSpecialEffectInfomation();
    void PrevSelectReset(int32 MaxReward);
    void SetIsNotAdditionalReward(bool IsNotAdditionalReward);
    void UpdateScroll(bool IsAdditional, int32 Index);
    void ShowAddReward(int32 Index);
    void ShowLostItems();
    void GetMaterialName(EVGItemRarity Rarity, FText& Name);
    void OnChildIconHover(int32 Index);
    void OnChangeRewardMark(int32 Index, bool IsMark, int32 MaxRewardNum);
    void OnEndPreviewCharacter();
    void OnBeginPreviewCharacter();
    void UpdatePreviewCharacterTransform();
    void IsPlayIdentifyAnim(bool& IsPlaying);
    void SetupUndefinedItem(FSGResultReward ResultReward);
    void Setup Defined Item(FSGResultReward ResultReward);
    void UpdateRewardIcon(int32 RewardIndex, class UUniformGridPanel* GetList, FSGResultReward ResultReward, int32 MaxRewardNum);
    void Get Weapon Division Text(EVGWeaponDivision WeaponDivision, FText& RetText);
    void OnEndIdentifyAllReward();
    void On Begin Identify All Reward();
    void OnUnselect(int32 Index, class UUniformGridPanel* GetList, int32 MaxRewardNum);
    void OnSelect(int32 Index, FSGResultReward ResultReward, int32 MaxRewardNum);
    void OnProcessReward(int32 CursorIndex, bool IsRecieveOrDispose, FSGResultReward ResultReward, int32 MaxRewardNum);
    void OnChangeRewardCursor(ESGResultRewardCursor PrevGroup, ESGResultRewardCursor NowGroup, int32 PrevIndex, int32 NowIndex, FSGResultReward ResultReward, int32 ViewRangeTop, int32 MaxRewardNum);
    void Result Reward Start();
    void Setup Result Reward();
    void Construct();
    void EventOnChildIconRightMouseDown(int32 Index, bool IsAdditional);
    void EventOnChildIconMouseHover(int32 Index, bool IsAdditional);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_BattleResultReward(int32 EntryPoint);
    void MouseHoverDetailsDispatcher__DelegateSignature();
    void MouseHoveredResultDispatcher__DelegateSignature(bool IsAdditonal, int32 Index);
    void EventDispatcher_SetPreviewChara__DelegateSignature(bool IsBody);
    void EventDispatcher_MouseDown__DelegateSignature();
    void EventDispatcher_MouseHover__DelegateSignature(int32 SelectIndex, int32 ViewRangeTop);
}; // Size: 0x4E8

#endif
