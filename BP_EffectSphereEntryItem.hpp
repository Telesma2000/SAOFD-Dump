#ifndef UE4SS_SDK_BP_EffectSphereEntryItem_HPP
#define UE4SS_SDK_BP_EffectSphereEntryItem_HPP

class UBP_EffectSphereEntryItem_C : public UObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0028 (size: 0x8)
    int32 ID;                                                                         // 0x0030 (size: 0x4)
    FText Text;                                                                       // 0x0038 (size: 0x18)
    class UTexture2D* Icon;                                                           // 0x0050 (size: 0x8)
    double Value;                                                                     // 0x0058 (size: 0x8)
    bool IsHighLevel;                                                                 // 0x0060 (size: 0x1)
    int32 Num;                                                                        // 0x0064 (size: 0x4)

    int32 GetIndex();
    bool OnToggleDeconstruct();
    void Setup(int32 ID, FText Text, class UTexture2D* Icon, double Value, int32 Num, bool IsHighLevel);
    void OnSetDeconstructStatus(bool IsDeconstruct);
    void OnSetFavoriteStatus(bool IsFavorite);
    void OnSetIsEquipped(bool IsEquipped);
    void OnSetNewStatus(bool IsNew);
    void OnToggleFavorite();
    void OnUpgradeItem(int32 NewGrade);
    void ExecuteUbergraph_BP_EffectSphereEntryItem(int32 EntryPoint);
}; // Size: 0x68

#endif
