#ifndef UE4SS_SDK_WBP_HomeContentsSelectRouteWidget_HPP
#define UE4SS_SDK_WBP_HomeContentsSelectRouteWidget_HPP

class UWBP_HomeContentsSelectRouteWidget_C : public USGHomeContentsSelectRouteWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0568 (size: 0x8)
    class UWidgetAnimation* Anim_DialogClose;                                         // 0x0570 (size: 0x8)
    class UWidgetAnimation* Anim_DialogOpen;                                          // 0x0578 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage;                                    // 0x0580 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_90;                                 // 0x0588 (size: 0x8)
    class UVerticalBox* VRT_Route;                                                    // 0x0590 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0598 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton;                                      // 0x05A0 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_1;                                    // 0x05A8 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_2;                                    // 0x05B0 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_3;                                    // 0x05B8 (size: 0x8)
    class UWBP_DialogButton_C* WBP_DialogButton_4;                                    // 0x05C0 (size: 0x8)

    bool IsPlayingDialogAnimation();
    void OnPlayDialogAnimation(bool IsOpen);
    void ExecuteUbergraph_WBP_HomeContentsSelectRouteWidget(int32 EntryPoint);
}; // Size: 0x5C8

#endif
