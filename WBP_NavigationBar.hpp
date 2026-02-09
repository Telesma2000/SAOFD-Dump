#ifndef UE4SS_SDK_WBP_NavigationBar_HPP
#define UE4SS_SDK_WBP_NavigationBar_HPP

class UWBP_NavigationBar_C : public UVGNavigationBar
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x06A0 (size: 0x8)
    class UVGMarqueePanel* help_marquee;                                              // 0x06A8 (size: 0x8)
    class UImage* IMG_BottomBar;                                                      // 0x06B0 (size: 0x8)
    class UCanvasPanel* Note;                                                         // 0x06B8 (size: 0x8)
    class UImage* noteicon;                                                           // 0x06C0 (size: 0x8)
    class UHorizontalBox* Panel;                                                      // 0x06C8 (size: 0x8)
    class UVGTextBlock* Text_Process;                                                 // 0x06D0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x06D8 (size: 0x8)
    FMargin EachPadding;                                                              // 0x06E0 (size: 0x10)

    ESlateVisibility Get_CanvasPanel_1_Visibility_0();
    void OnHelpMessageChanged();
    void OnNaviTextChanged();
    void OnNaviReset();
    void OnNaviAdd(const FName& Key);
    void OnNaviBarCollapsed();
    void OnWaitRespons(bool is_visible);
    void ExecuteUbergraph_WBP_NavigationBar(int32 EntryPoint);
}; // Size: 0x6F0

#endif
