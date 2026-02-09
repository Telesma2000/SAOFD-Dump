#ifndef UE4SS_SDK_WBP_ColAndMaterials_HPP
#define UE4SS_SDK_WBP_ColAndMaterials_HPP

class UWBP_ColAndMaterials_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class USizeBox* SIZE_TextSpace;                                                   // 0x0280 (size: 0x8)
    class UTextBlock* TXT_Value;                                                      // 0x0288 (size: 0x8)
    class UWBP_MenuItemIcon_C* WBP_MenuItemIcon;                                      // 0x0290 (size: 0x8)
    ESGInventoryMaterial ItemType;                                                    // 0x0298 (size: 0x1)
    double ItemIconSize;                                                              // 0x02A0 (size: 0x8)
    double ValueTextSpace;                                                            // 0x02A8 (size: 0x8)
    double ValueTextMaxSpace;                                                         // 0x02B0 (size: 0x8)
    double ValueTextMinSpace;                                                         // 0x02B8 (size: 0x8)

    void SetValueTextSpace(double Space, double MaxSpace, double MinSpace);
    void SetValue(int32 Value);
    void SetItemIconSize(double Size);
    void SetItemIconByEnum(ESGInventoryMaterial Type);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ColAndMaterials(int32 EntryPoint);
}; // Size: 0x2C0

#endif
