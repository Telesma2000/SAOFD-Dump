#ifndef UE4SS_SDK_WBP_HistoryImageIcon_HPP
#define UE4SS_SDK_WBP_HistoryImageIcon_HPP

class UWBP_HistoryImageIcon_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_EV_Base;                                                       // 0x0308 (size: 0x8)
    class UBorder* BDR_MemoryCrystal;                                                 // 0x0310 (size: 0x8)
    class UImage* Image_MemoryCrystal;                                                // 0x0318 (size: 0x8)
    class UImage* IMG_Cursor;                                                         // 0x0320 (size: 0x8)
    class UImage* IMG_Picture;                                                        // 0x0328 (size: 0x8)
    class UScaleBox* SCL_Picture;                                                     // 0x0330 (size: 0x8)
    class USizeBox* SIZE_MemoryCrystal;                                               // 0x0338 (size: 0x8)
    class USizeBox* SIZE_Picture;                                                     // 0x0340 (size: 0x8)
    class UTextBlock* TextBlock_MemoryCrystal;                                        // 0x0348 (size: 0x8)
    class UTextBlock* TXT_EV;                                                         // 0x0350 (size: 0x8)
    int32 Index;                                                                      // 0x0358 (size: 0x4)

    int32 GetIndex();
    void Setup Size(class UTexture2D* Texture, bool IsSwitchAndNotCard);
    void UpdateGrayScaleImage(bool IsReleased);
    void UpdateSelect(bool IsSelected);
    void Setup(class UTexture2D* Texture, int32 EvNum, int32 MemoryCrystalNum, int32 Index, bool IsReleased, bool IsSwitchAndNotCard);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HistoryImageIcon(int32 EntryPoint);
}; // Size: 0x35C

#endif
