#ifndef UE4SS_SDK_WBP_EffectSphereList_HPP
#define UE4SS_SDK_WBP_EffectSphereList_HPP

class UWBP_EffectSphereList_C : public USGEffectSphereListWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWBP_EffectSphereListRootTab_C* WBP_EffectSphereListRootTab;                // 0x02C8 (size: 0x8)

    void UpdateEffectSphereInformation(FText Text, double PositionY);
    void OnInitSortDialog(ESGSpecialEffectReplacementSort sortType);
    void OnUpdateEffectSphereList(bool isWeapon);
    void OnUpdateStatus(const FText& Text, float PosY);
    void OnUpdateInheritanceCrystalNum(int32 Value);
    void OnUpdateSyntheticItemNum(int32 Value);
    void OnSwitchConsumableItemList(bool is_dismantled);
    void OnCompletedDisassemblyEffectSpheres();
    void ExecuteUbergraph_WBP_EffectSphereList(int32 EntryPoint);
}; // Size: 0x2D0

#endif
