#ifndef UE4SS_SDK_WBP_EffectSphereListRootTab_HPP
#define UE4SS_SDK_WBP_EffectSphereListRootTab_HPP

class UWBP_EffectSphereListRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_ServerItem;                                   // 0x02F8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_2;                                // 0x0300 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_3;                                // 0x0308 (size: 0x8)
    class UWBP_EffectSphereItemList_C* WBP_EffectSphereItemList;                      // 0x0310 (size: 0x8)
    class UWBP_MaterialList_C* WBP_MaterialList;                                      // 0x0318 (size: 0x8)
    class UWBP_SpecialEffectInfomation_C* WBP_SpecialEffectInfomation;                // 0x0320 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Accessory;                                  // 0x0328 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Weapon;                                     // 0x0330 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_ConsumableItem;                             // 0x0338 (size: 0x8)

    void Construct();
    void OpenSortList();
    void CloseSortList();
    void ExecuteUbergraph_WBP_EffectSphereListRootTab(int32 EntryPoint);
}; // Size: 0x340

#endif
