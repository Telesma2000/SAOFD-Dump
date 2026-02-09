#ifndef UE4SS_SDK_BP_CharacterCustomizeEquipAgent_HPP
#define UE4SS_SDK_BP_CharacterCustomizeEquipAgent_HPP

class UBP_CharacterCustomizeEquipAgent_C : public USGCharacterCustomizeEquipAgent
{

    class UObject* CreateEffectSphereListItem(const FSGEffectSphereListItemData& Item);
    class UObject* CreateEquipListItem(const FSGListItemData& Item);
}; // Size: 0x7B8

#endif
