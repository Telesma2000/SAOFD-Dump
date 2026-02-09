#ifndef UE4SS_SDK_BP_IconEntryItem_HPP
#define UE4SS_SDK_BP_IconEntryItem_HPP

class UBP_IconEntryItem_C : public UObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0028 (size: 0x8)
    int32 ID;                                                                         // 0x0030 (size: 0x4)
    FText Text;                                                                       // 0x0038 (size: 0x18)
    class UTexture2D* CustomizeCharacterIcon;                                         // 0x0050 (size: 0x8)
    bool IsNew;                                                                       // 0x0058 (size: 0x1)
    EVGItemRarity Rarity;                                                             // 0x0059 (size: 0x1)
    int32 rank;                                                                       // 0x005C (size: 0x4)
    bool CanEquiped;                                                                  // 0x0060 (size: 0x1)
    bool IsEquiped;                                                                   // 0x0061 (size: 0x1)
    bool IsDeconstruct;                                                               // 0x0062 (size: 0x1)
    FBP_IconEntryItem_COnChangeDeconstructStateDispatcher OnChangeDeconstructStateDispatcher; // 0x0068 (size: 0x10)
    void OnChangeDeconstructStateDispatcher(bool Deconstruct, class UBP_IconEntryItem_C* Bp);
    bool IsFavorite;                                                                  // 0x0078 (size: 0x1)
    FBP_IconEntryItem_COnChangeFavoriteStateDispatcher OnChangeFavoriteStateDispatcher; // 0x0080 (size: 0x10)
    void OnChangeFavoriteStateDispatcher(bool Favorite);
    FBP_IconEntryItem_CChangeIsEquipedStateDispatcher ChangeIsEquipedStateDispatcher; // 0x0090 (size: 0x10)
    void ChangeIsEquipedStateDispatcher(bool IsEquiped);
    FBP_IconEntryItem_CChangeIsNewStateDispatcher ChangeIsNewStateDispatcher;         // 0x00A0 (size: 0x10)
    void ChangeIsNewStateDispatcher(bool IsNew);
    EVGItemCategory ItemCategory;                                                     // 0x00B0 (size: 0x1)
    EVGWeaponDivision division;                                                       // 0x00B1 (size: 0x1)
    int32 Grade;                                                                      // 0x00B4 (size: 0x4)
    FBP_IconEntryItem_CChangeGradeDispatcher ChangeGradeDispatcher;                   // 0x00B8 (size: 0x10)
    void ChangeGradeDispatcher(int32 ID, int32 NewGrade);
    bool IsSpecial;                                                                   // 0x00C8 (size: 0x1)
    EVGCharaUnique unique;                                                            // 0x00C9 (size: 0x1)
    FBP_IconEntryItem_COnChangeTextDispathcer OnChangeTextDispathcer;                 // 0x00D0 (size: 0x10)
    void OnChangeTextDispathcer(FText Text);
    bool IsVariation;                                                                 // 0x00E0 (size: 0x1)
    EVGCharaUnique CharaUnique;                                                       // 0x00E1 (size: 0x1)
    bool IsCelebration;                                                               // 0x00E2 (size: 0x1)
    ESGTalismanType TalismanType;                                                     // 0x00E3 (size: 0x1)

    bool OnToggleDeconstruct();
    int32 GetIndex();
    void UpdateName(FText Name);
    void SetGrade(int32 Grade);
    void GetGrade(int32& Grade);
    void SetNew(bool IsNew);
    void SetIsEquiped(bool IsEquiped);
    void GetFavorite(bool& Favorite);
    void SetFavorite(bool Favorite);
    void ToggleFavorite();
    void ToggleDeconstruct(bool& IsDeconstruct, int32& ID);
    void SetDeconstruct(bool Deconstruct);
    void Setup Icon Entry Item(int32 ID, EVGItemRarity Rarity, int32 rank, int32 Grade, FText Text, bool IsNew, bool CanEquiped, bool IsEquiped, bool IsFavorite, EVGItemCategory ItemCategory, EVGWeaponDivision WeaponDivision, bool IsSpecial, class UTexture2D* CustomizeCharacterIcon, bool IsVariation, EVGCharaUnique CharaUnique, bool IsCelebration, ESGTalismanType TalismanType);
    void OnToggleFavorite();
    void OnSetDeconstructStatus(bool IsDeconstruct);
    void OnSetFavoriteStatus(bool IsFavorite);
    void OnSetNewStatus(bool IsNew);
    void OnSetIsEquipped(bool IsEquipped);
    void OnUpgradeItem(int32 NewGrade);
    void ExecuteUbergraph_BP_IconEntryItem(int32 EntryPoint);
    void OnChangeTextDispathcer__DelegateSignature(FText Text);
    void ChangeGradeDispatcher__DelegateSignature(int32 ID, int32 NewGrade);
    void ChangeIsNewStateDispatcher__DelegateSignature(bool IsNew);
    void ChangeIsEquipedStateDispatcher__DelegateSignature(bool IsEquiped);
    void OnChangeFavoriteStateDispatcher__DelegateSignature(bool Favorite);
    void OnChangeDeconstructStateDispatcher__DelegateSignature(bool Deconstruct, class UBP_IconEntryItem_C* Bp);
}; // Size: 0xE4

#endif
