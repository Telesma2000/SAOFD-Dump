#ifndef UE4SS_SDK_WBP_ConsumableItem_HPP
#define UE4SS_SDK_WBP_ConsumableItem_HPP

class UWBP_ConsumableItem_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_Icon;                                                           // 0x0280 (size: 0x8)
    class USizeBox* SIZE_IconSize;                                                    // 0x0288 (size: 0x8)
    class USizeBox* SIZE_ValueTextSpace;                                              // 0x0290 (size: 0x8)
    class UTextBlock* TXT_ValueText;                                                  // 0x0298 (size: 0x8)
    class UTexture2D* IconTexture;                                                    // 0x02A0 (size: 0x8)
    FVector2D IconSize;                                                               // 0x02A8 (size: 0x10)
    double TextSpace_Max;                                                             // 0x02B8 (size: 0x8)
    double TextSpace_Min;                                                             // 0x02C0 (size: 0x8)
    int32 ValueFontSize;                                                              // 0x02C8 (size: 0x4)
    class UTexture2D* UnacquiredIcon;                                                 // 0x02D0 (size: 0x8)

    void Update Display Release Item(bool IsExist);
    void SetValueTextFontSize(int32 FontSize);
    void SetValueSpace(double MaxSpace, double MinSpace);
    void SetValueByText(FText Text);
    void SetValue(int32 Value);
    void SetIconSize(FVector2D Size);
    void SetIconByTexture(class UTexture2D* Texture);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ConsumableItem(int32 EntryPoint);
}; // Size: 0x2D8

#endif
