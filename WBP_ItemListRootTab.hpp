#ifndef UE4SS_SDK_WBP_ItemListRootTab_HPP
#define UE4SS_SDK_WBP_ItemListRootTab_HPP

class UWBP_ItemListRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UWidgetAnimation* Anim_SpecialEffectReplacement;                            // 0x02F8 (size: 0x8)
    class UWidgetAnimation* Anim_Upgrade;                                             // 0x0300 (size: 0x8)
    class UImage* IMG_Arrow;                                                          // 0x0308 (size: 0x8)
    class UOverlay* OVL_EnhancementMaterialZItemList;                                 // 0x0310 (size: 0x8)
    class UOverlay* OVL_ReplacementItemList;                                          // 0x0318 (size: 0x8)
    class UOverlay* OVL_TalismanMoneyList;                                            // 0x0320 (size: 0x8)
    class UTextBlock* TXT_CurrentItemNum;                                             // 0x0328 (size: 0x8)
    class UTextBlock* TXT_MaxItemNum;                                                 // 0x0330 (size: 0x8)
    class UWBP_CharacterCustomizeEquipList_C* WBP_CharacterCustomizeEquipList;        // 0x0338 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem;                                  // 0x0340 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_1;                                // 0x0348 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_2;                                // 0x0350 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_3;                                // 0x0358 (size: 0x8)
    class UWBP_DeconstructStatus_C* WBP_DeconstructStatus;                            // 0x0360 (size: 0x8)
    class UWBP_EachStatus_C* WBP_EachStatus;                                          // 0x0368 (size: 0x8)
    class UWBP_EachStatus_C* WBP_EachStatus_EffectSphere;                             // 0x0370 (size: 0x8)
    class UWBP_EffectSphereItemList_C* WBP_EffectSphereItemList;                      // 0x0378 (size: 0x8)
    class UWBP_EffectSphereResult_C* WBP_EffectSphereResult;                          // 0x0380 (size: 0x8)
    class UWBP_EachStatus_C* WBP_MaterialItemEachStatus;                              // 0x0388 (size: 0x8)
    class UWBP_MaterialList_C* WBP_MaterialList;                                      // 0x0390 (size: 0x8)
    class UWBP_SpecialEffectInfomation_C* WBP_SpecialEffectInfomation;                // 0x0398 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Accessory;                                  // 0x03A0 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Charm;                                      // 0x03A8 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Weapon;                                     // 0x03B0 (size: 0x8)
    class UWBP_TalismanReworkDetail_C* WBP_TalismanReworkDetail;                      // 0x03B8 (size: 0x8)
    class UWBP_UpgradeStatus_C* WBP_UpgradeStatus;                                    // 0x03C0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Center;                                     // 0x03C8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_ItemList;                                   // 0x03D0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Left;                                       // 0x03D8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Right;                                      // 0x03E0 (size: 0x8)
    bool PlayingUpgradeAnimation;                                                     // 0x03E8 (size: 0x1)
    FWBP_ItemListRootTab_COnFinishedSpecialEffectReplacementDispatcher OnFinishedSpecialEffectReplacementDispatcher; // 0x03F0 (size: 0x10)
    void OnFinishedSpecialEffectReplacementDispatcher();
    bool PlayingEquipRankUpAnimation;                                                 // 0x0400 (size: 0x1)

    void SetupArrow(bool IsUpgrade, bool isEquipRankUp);
    void IsPlayingEquipRankUp(bool& IsPlaying);
    void PlayEquipRankUpAnimation();
    void PlaySpecialEffectReplacementAnimation();
    void UpdateReplacementItemNum(int32 inheritanceCrystalNum, int32 syntheticItemNum);
    void ChangeModeForEffect(bool isExtraction, bool isReplacement, bool isEquipRankUp, bool isTalismanTab);
    void ChangeReplacementMode(int32 Mode);
    void UpdateItemListNum(int32 Max, int32 Current);
    void ChangeMode(bool IsUpgrade, bool IsDismantled, bool isExtraction, bool isEquipRankUp, bool IsTalismanRework);
    void CheckAnimation();
    void IsPlayingUpgrade(bool& IsPlaying);
    void PlayUpgradeAnimation();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnInitialized();
    void OnCloseSortDialog();
    void OnOpenSortDialog();
    void WidgetAnimationEvt_Anim_SpecialEffectReplacement_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_WBP_ItemListRootTab(int32 EntryPoint);
    void OnFinishedSpecialEffectReplacementDispatcher__DelegateSignature();
}; // Size: 0x401

#endif
