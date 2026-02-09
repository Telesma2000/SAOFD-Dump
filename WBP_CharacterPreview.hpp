#ifndef UE4SS_SDK_WBP_CharacterPreview_HPP
#define UE4SS_SDK_WBP_CharacterPreview_HPP

class UWBP_CharacterPreview_C : public UUserWidget
{
    class UImage* Image_Preview;                                                      // 0x0278 (size: 0x8)
    bool IsDragging;                                                                  // 0x0280 (size: 0x1)
    FVector2D StartPosition;                                                          // 0x0288 (size: 0x10)
    FWBP_CharacterPreview_COnDragCursorDispatcher OnDragCursorDispatcher;             // 0x0298 (size: 0x10)
    void OnDragCursorDispatcher(FVector2D difference);

    void IsMouseHovered(bool& IsHovered);
    void MouseUp();
    FEventReply OnMouseMove(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    FEventReply OnMouseButtonUp(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnDragCursorDispatcher__DelegateSignature(FVector2D difference);
}; // Size: 0x2A8

#endif
