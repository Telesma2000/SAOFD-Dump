#ifndef UE4SS_SDK_WBP_Loadout_HPP
#define UE4SS_SDK_WBP_Loadout_HPP

class UWBP_Loadout_C : public USGFocusManagerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0568 (size: 0x8)
    class UVerticalBox* VerticalBox_List;                                             // 0x0570 (size: 0x8)
    int32 LoadoutEquipMax;                                                            // 0x0578 (size: 0x4)
    int32 LoadoutSkinMax;                                                             // 0x057C (size: 0x4)
    int32 LoadoutStampMax;                                                            // 0x0580 (size: 0x4)

    void SetupLoadoutStamp(class USGCharacterCustomizeStampAgent* Agent);
    void SetName(int32 Index, FText Text);
    void ChangedError(int32 Index, bool IsError);
    void Setup Load Out Skin(class USGCharacterCustomizeSkinAgent* EquipAgent);
    void Setup Load Out Equip(class USGCharacterCustomizeEquipAgent* EquipAgent);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_WBP_Loadout(int32 EntryPoint);
}; // Size: 0x584

#endif
