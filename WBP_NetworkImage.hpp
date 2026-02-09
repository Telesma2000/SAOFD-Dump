#ifndef UE4SS_SDK_WBP_NetworkImage_HPP
#define UE4SS_SDK_WBP_NetworkImage_HPP

class UWBP_NetworkImage_C : public USGNetworkImage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* IMG_NetImage;                                                       // 0x0290 (size: 0x8)
    class USizeBox* SIZE_ImageSize;                                                   // 0x0298 (size: 0x8)
    class UWidgetSwitcher* WS_NetImage;                                               // 0x02A0 (size: 0x8)
    FVector2D WidgetSize;                                                             // 0x02A8 (size: 0x10)

    void SetWidgetSize(FVector2D Size);
    void SetImage(class UTexture2D* Texture);
    void PreConstruct(bool IsDesignTime);
    void OnSetImage(const class UTexture2DDynamic* Texture);
    void ExecuteUbergraph_WBP_NetworkImage(int32 EntryPoint);
}; // Size: 0x2B8

#endif
