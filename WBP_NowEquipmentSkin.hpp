#ifndef UE4SS_SDK_WBP_NowEquipmentSkin_HPP
#define UE4SS_SDK_WBP_NowEquipmentSkin_HPP

class UWBP_NowEquipmentSkin_C : public USGFocusManagerWidget
{
    class UWBP_EquipButton_C* WBP_EquipButton_Clothes;                                // 0x0568 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Decoration1;                            // 0x0570 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_Decoration2;                            // 0x0578 (size: 0x8)
    class UWBP_EquipButton_C* WBP_EquipButton_WeaponSkin;                             // 0x0580 (size: 0x8)
    TArray<class UWBP_EquipButton_C*> ArraySkinButton;                                // 0x0588 (size: 0x10)
    class UWBP_EquipButton_C* PrevSelectEquipButton;                                  // 0x0598 (size: 0x8)

    void Setup_Loadout(TMap<class ESGCharacterCustomizeSkinCursor, class FSGCharacterCustomizeEquipmentData> Datas);
    void Setup(TMap<class ESGCharacterCustomizeSkinCursor, class FSGCharacterCustomizeEquipmentData> Datas);
    void SetPrevSelected(int32 Index);
    void UpdateAllEquipButtons(TArray<int32>& ids);
    void UpdateEquipButton(ESGCharacterCustomizeSkinCursor Cursor);
    void OnVisible();
}; // Size: 0x5A0

#endif
