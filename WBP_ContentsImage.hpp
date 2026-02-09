#ifndef UE4SS_SDK_WBP_ContentsImage_HPP
#define UE4SS_SDK_WBP_ContentsImage_HPP

class UWBP_ContentsImage_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* IMG_Base;                                                           // 0x0308 (size: 0x8)
    class UImage* IMG_BaseFrame;                                                      // 0x0310 (size: 0x8)
    class UImage* IMG_Focus;                                                          // 0x0318 (size: 0x8)
    class UOverlay* OVL_Discount;                                                     // 0x0320 (size: 0x8)
    class UTextBlock* TextBlock_Delimiter;                                            // 0x0328 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Discount;                                   // 0x0330 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Price;                                      // 0x0338 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0340 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x0348 (size: 0x8)
    FString ID;                                                                       // 0x0350 (size: 0x10)

    void ChangeCursor(bool IsCursor);
    void SetImage(class UTexture2D* Texture);
    void SetContentsData(FSGStoreContentsData data);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ContentsImage(int32 EntryPoint);
}; // Size: 0x360

#endif
