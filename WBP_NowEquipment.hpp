#ifndef UE4SS_SDK_WBP_NowEquipment_HPP
#define UE4SS_SDK_WBP_NowEquipment_HPP

class UWBP_NowEquipment_C : public USGFocusManagerWidget
{
    class UWidgetAnimation* anim_out;                                                 // 0x0568 (size: 0x8)
    class UWidgetAnimation* anim_in;                                                  // 0x0570 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Accessory1;                             // 0x0578 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Accessory2;                             // 0x0580 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Accessory3;                             // 0x0588 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_PassiveSkill1;                          // 0x0590 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_PassiveSkill2;                          // 0x0598 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Talisman;                               // 0x05A0 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Weapon;                                 // 0x05A8 (size: 0x8)

    void Setup_Loadout(TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeEquipmentData> Datas);
    void Setup(TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeEquipmentData> Datas);
}; // Size: 0x5B0

#endif
