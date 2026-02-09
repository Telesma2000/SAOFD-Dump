#ifndef UE4SS_SDK_WBP_EachEquipButton_HPP
#define UE4SS_SDK_WBP_EachEquipButton_HPP

class UWBP_EachEquipButton_C : public UWBP_IconEntry_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    FVector2D Size;                                                                   // 0x0398 (size: 0x10)
    TArray<EVGItemRarity> PreviewRarity;                                              // 0x03A8 (size: 0x10)
    FVGTextSymbol DefaultText;                                                        // 0x03B8 (size: 0x8)
    FName NewAttributeName;                                                           // 0x03C0 (size: 0x8)

    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnListItemObjectSet(class UObject* ListItemObject);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_EachEquipButton(int32 EntryPoint);
}; // Size: 0x3C8

#endif
