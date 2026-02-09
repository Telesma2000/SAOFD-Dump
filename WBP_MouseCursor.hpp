#ifndef UE4SS_SDK_WBP_MouseCursor_HPP
#define UE4SS_SDK_WBP_MouseCursor_HPP

class UWBP_MouseCursor_C : public USGMouseCursorWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* Image_Cursor;                                                       // 0x0290 (size: 0x8)

    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_MouseCursor(int32 EntryPoint);
}; // Size: 0x298

#endif
