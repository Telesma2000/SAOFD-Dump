#ifndef UE4SS_SDK_WBP_DeconstructStatus_HPP
#define UE4SS_SDK_WBP_DeconstructStatus_HPP

class UWBP_DeconstructStatus_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UVGTextBlock* VGTextBlock_LabelEachStatus_2;                                // 0x0280 (size: 0x8)
    class UVGTextBlock* VGTextBlock_StrengthenName_1;                                 // 0x0288 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0290 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Col;                                  // 0x0298 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Mat1;                                 // 0x02A0 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Mat2;                                 // 0x02A8 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Mat3;                                 // 0x02B0 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Mat4;                                 // 0x02B8 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Mat5;                                 // 0x02C0 (size: 0x8)
    class UWBP_ConsumableItemList_C* WBP_Result_Talisman;                             // 0x02C8 (size: 0x8)

    void SetDismantledInfo(bool isTalisman);
    void UpdateTalismanInfo(int32 MoneyNum);
    void UpdateInfo(int32 col, TMap<ESGInventoryMaterial, int32> Materials);
    void InitRow();
    void Construct();
    void ExecuteUbergraph_WBP_DeconstructStatus(int32 EntryPoint);
}; // Size: 0x2D0

#endif
