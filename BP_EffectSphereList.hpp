#ifndef UE4SS_SDK_BP_EffectSphereList_HPP
#define UE4SS_SDK_BP_EffectSphereList_HPP

class ABP_EffectSphereList_C : public ASGEffectSphereListAgent
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x04C0 (size: 0x8)

    class UObject* CreateEffectSphereListItem(const FSGEffectSphereListItemData& Item);
}; // Size: 0x4C8

#endif
