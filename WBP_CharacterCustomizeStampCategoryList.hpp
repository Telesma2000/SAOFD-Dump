#ifndef UE4SS_SDK_WBP_CharacterCustomizeStampCategoryList_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStampCategoryList_HPP

class UWBP_CharacterCustomizeStampCategoryList_C : public UUserWidget
{
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton;      // 0x0278 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_1;    // 0x0280 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_2;    // 0x0288 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_3;    // 0x0290 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_4;    // 0x0298 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_5;    // 0x02A0 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_6;    // 0x02A8 (size: 0x8)
    class UWBP_CharacterCustomizeStampCategoryButton_C* WBP_StampCategoryButton_7;    // 0x02B0 (size: 0x8)

    void SetupStampCategory(TArray<FSGCharacterCustomizeEquipmentStampData>& Datas);
    void UpdateEquipStamp(int32 Index, EVGCharaUnique chara_unique);
}; // Size: 0x2B8

#endif
