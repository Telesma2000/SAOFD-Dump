#ifndef UE4SS_SDK_WBP_HideMouseCursor_HPP
#define UE4SS_SDK_WBP_HideMouseCursor_HPP

class UWBP_HideMouseCursor_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* Image_Cursor;                                                       // 0x0280 (size: 0x8)

    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_HideMouseCursor(int32 EntryPoint);
}; // Size: 0x288

#endif
