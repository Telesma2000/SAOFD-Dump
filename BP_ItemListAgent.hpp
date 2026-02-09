#ifndef UE4SS_SDK_BP_ItemListAgent_HPP
#define UE4SS_SDK_BP_ItemListAgent_HPP

class ABP_ItemListAgent_C : public ASGItemListAgent
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x0500 (size: 0x8)

    class UObject* CreateEffectSphereListItem(const FSGEffectSphereListItemData& Item);
    class UObject* CreateEquipListItem(const FSGListItemData& Item);
}; // Size: 0x508

#endif
