#ifndef UE4SS_SDK_WBP_StoreItemIcon_HPP
#define UE4SS_SDK_WBP_StoreItemIcon_HPP

class UWBP_StoreItemIcon_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0308 (size: 0x8)
    class UImage* Image_Icon;                                                         // 0x0310 (size: 0x8)
    class UImage* Image_Toggle;                                                       // 0x0318 (size: 0x8)
    class USizeBox* SizeBox_Icon;                                                     // 0x0320 (size: 0x8)
    FString ID;                                                                       // 0x0328 (size: 0x10)
    FVector2D WidgetSize;                                                             // 0x0338 (size: 0x10)
    TArray<FString> BatchIds;                                                         // 0x0348 (size: 0x10)

    void SetWidgetSize(FVector2D Size);
    void ChangeToggle(bool On);
    void ChangeCursor(bool IsCursor);
    void SetContentsData(FSGStoreContentsItemData data);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_StoreItemIcon(int32 EntryPoint);
}; // Size: 0x358

#endif
