#ifndef UE4SS_SDK_WBP_CharacterCustomizeEmoteCategoryList_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeEmoteCategoryList_HPP

class UWBP_CharacterCustomizeEmoteCategoryList_C : public UUserWidget
{
    class UWBP_CharaterCustomizeEmoteCategoryButton_C* WBP_EmoteCategoryButton;       // 0x0278 (size: 0x8)
    class UWBP_CharaterCustomizeEmoteCategoryButton_C* WBP_EmoteCategoryButton_1;     // 0x0280 (size: 0x8)
    class UWBP_CharaterCustomizeEmoteCategoryButton_C* WBP_EmoteCategoryButton_2;     // 0x0288 (size: 0x8)
    class UWBP_CharaterCustomizeEmoteCategoryButton_C* WBP_EmoteCategoryButton_3;     // 0x0290 (size: 0x8)

    void Setup(TArray<FSGCharacterCustomizeEquipmentStampData>& Datas);
    void UpdateEquipEmote(int32 Index, EVGCharaUnique CharaUnique);
}; // Size: 0x298

#endif
