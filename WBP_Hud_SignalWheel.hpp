#ifndef UE4SS_SDK_WBP_Hud_SignalWheel_HPP
#define UE4SS_SDK_WBP_Hud_SignalWheel_HPP

class UWBP_Hud_SignalWheel_C : public USGHudSignalWheel
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04F0 (size: 0x8)
    class UImage* Image_Base;                                                         // 0x04F8 (size: 0x8)
    class UImage* Image_Cursor;                                                       // 0x0500 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_DL_Left;                            // 0x0508 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_DL_Right;                           // 0x0510 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_DL_Up;                              // 0x0518 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R3;                                 // 0x0520 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Cancel;                                           // 0x0528 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Desc;                                             // 0x0530 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0538 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_0;                          // 0x0540 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_1;                          // 0x0548 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_2;                          // 0x0550 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_3;                          // 0x0558 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_4;                          // 0x0560 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_5;                          // 0x0568 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_6;                          // 0x0570 (size: 0x8)
    class UWBP_Signal_WheelParts_C* WBP_Signal_WheelParts_7;                          // 0x0578 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Digit;                                      // 0x0580 (size: 0x8)
    TArray<class UWBP_Signal_WheelParts_C*> SignalIconWidgets;                        // 0x0588 (size: 0x10)
    FVector2D SignalIcon_Size;                                                        // 0x0598 (size: 0x10)
    FVector2D StampIcon_Size;                                                         // 0x05A8 (size: 0x10)
    FVector2D EmoteIcon_Size;                                                         // 0x05B8 (size: 0x10)
    ESGHudWheelType WheelType;                                                        // 0x05C8 (size: 0x1)

    void ChangeSelect_Emote(int32 NowIndex, int32 PrevIndex);
    void ChangeSelect_Stamp(int32 NowIndex, int32 PrevIndex);
    void ChangeSelect_Signal(int32 NowIndex, int32 PrevIndex);
    void ChangeSelect(int32 NowIndex, int32 PrevIndex);
    void UpdateWheelItems_Emote();
    void UpdateWheelItems_Stamp();
    void UpdateWheelItems_Signal();
    void UpdateWheelItems(ESGHudWheelType WheelType);
    void ResetSelect();
    void SetupSignals();
    void Construct();
    void OnShow(ESGHudWheelType Type);
    void OnHide();
    void OnChangeSelect(int32 NowIndex, int32 PrevIndex);
    void OnSucceeded(int32 NowIndex);
    void OnFailed(int32 NowIndex);
    void ExecuteUbergraph_WBP_Hud_SignalWheel(int32 EntryPoint);
}; // Size: 0x5C9

#endif
