#ifndef UE4SS_SDK_WBP_ElementalStatus_HPP
#define UE4SS_SDK_WBP_ElementalStatus_HPP

class UWBP_ElementalStatus_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UTextBlock* Text_Value_Dark;                                                // 0x0280 (size: 0x8)
    class UTextBlock* Text_Value_Fire;                                                // 0x0288 (size: 0x8)
    class UTextBlock* Text_Value_Light;                                               // 0x0290 (size: 0x8)
    class UTextBlock* Text_Value_Thunder;                                             // 0x0298 (size: 0x8)
    class UTextBlock* Text_Value_Water;                                               // 0x02A0 (size: 0x8)
    class UTextBlock* Text_Value_Wind;                                                // 0x02A8 (size: 0x8)

    void Setup(TMap<ESGCharacterCustomizeEquipElement, double> Table);
    void Construct();
    void ExecuteUbergraph_WBP_ElementalStatus(int32 EntryPoint);
}; // Size: 0x2B0

#endif
