#ifndef UE4SS_SDK_WBP_ItemList_HPP
#define UE4SS_SDK_WBP_ItemList_HPP

class UWBP_ItemList_C : public USGItemListWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0318 (size: 0x8)
    class UWBP_ItemListRootTab_C* WBP_ItemListRootTab;                                // 0x0320 (size: 0x8)

    bool IsPlayingEquipRankUpAnimation();
    void UpdateSpecialEffectInformationForEffectSphere(bool isDisplay, FText information, double PositionY, bool isList);
    void UpdateSpecialEffectInformation(bool isDisplay, FText information, double PositionY);
    bool IsPlayingUpgradeAnimation();
    void UpdateItemListNum(int32 Num, int32 Max);
    void Construct();
    void OnUpdateItemList(ESGItemListMode Mode);
    void OnUpdateItemNum(int32 Max, int32 Current);
    void OnChangeMode(bool IsUpgrade, bool IsDismantled, bool isExtraction, bool isEquipRankUp, bool IsTalismanRework);
    void OnUpdateDeconstructData(FSGEquipDeconstructionResultBP DeconstructionResult);
    void OnUpdateStatus(const FSGItemStatusData& data);
    void OnUpdateSpecialEffectInformation(bool isDisplay, const FText& information, float PositionY);
    void OnPlayUpgradeAnimation();
    void OnUpdateMaterialValue();
    void OnUpdateUpgradeStatus(const FSGItemUpgradeStatusData& data);
    void OnInitSortDialog(int32 sort_index);
    void OnChangeSpecialEffectReplacementMode(int32 Step);
    void OnUpdateStatusEffectSphere(const FSGItemStatusData& data);
    void OnUpdateSpecialEffectInfomationForEffectSphere(bool isDisplay, const FText& Infomation, float PositionY, bool isList);
    void OnUpdateEffectSphereResult(const FText& Text, const class UTexture2D* Icon, float Value, int32 Num);
    void OnChangedEffectSphereResult(bool IsOpen);
    void OnUpdateReplacementItemDisplay(bool IsVisible, int32 inheritanceCrystalNum, int32 syntheticItemNum);
    void OnInitEffectSphereSortDialog(ESGSpecialEffectReplacementSort sortType);
    void OnUpdateEffectSphereItemList(ESGItemListMode ListMode);
    void OnChangeDisplayItemList(bool isExtraction, bool isReplacement, bool isEquipRankUp, bool isTalismanTab);
    void OnUpdateInheritanceCrystalNum(int32 Value);
    void OnUpdateSyntheticItemNum(int32 Value);
    void OnPlaySpecialEffectReplacementAnimation();
    void OnFinishedSpecialEffectReplacementAnimation();
    void OnChangeSelectedListItemName(int32 Index, const FText& Text);
    void OnUpdateEnhancementMaterialZNum(int32 Value);
    void OnUpdateMaterialItemStatus(const FSGItemStatusData& data, float BaseParameter, float ChangeParameter);
    void ChangeSelectMaterialItemMode();
    void OnPlayEquipRankUpAnimation();
    void OnUpdateDeconstructTalismanMoneyData(int32 DeconstructionResult);
    void OnChangeDismantled(bool isTalisman);
    void OnUpdateTalismanMoneyNum(int32 Value);
    void OnReworkedSpecialEffect(bool IsOpen);
    void SetEachSpecialEffect(int32 specialEffectIndex, FSGItemStatusSpecialEffectData specialEffectData);
    void OnSetTalismanReworkDetail(const FText& detailText);
    void ExecuteUbergraph_WBP_ItemList(int32 EntryPoint);
}; // Size: 0x328

#endif
