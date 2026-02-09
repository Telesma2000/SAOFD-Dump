#ifndef UE4SS_SDK_BP_CharacterCustomizeSkinAgent_HPP
#define UE4SS_SDK_BP_CharacterCustomizeSkinAgent_HPP

class UBP_CharacterCustomizeSkinAgent_C : public USGCharacterCustomizeSkinAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0338 (size: 0x8)

    class UObject* CreateEquipListItem(const FSGListItemData& Item);
    void Update Now Equipment Skin();
    void InitEquip();
    void OnSetup();
    void OnViewportWidgetFocused();
    void OnUpdateObservedButtons();
    void OnLoadLoadoutEquip();
    void OnUpdateItemInfomation(int32 Index, EVGCharaUnique current_character);
    void OnUpdateLoadoutInfomation(bool IsEmpty, const TArray<int32>& idList);
    void ExecuteUbergraph_BP_CharacterCustomizeSkinAgent(int32 EntryPoint);
}; // Size: 0x340

#endif
