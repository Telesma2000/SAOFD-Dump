#ifndef UE4SS_SDK_WBP_NavigationBarForDialog_HPP
#define UE4SS_SDK_WBP_NavigationBarForDialog_HPP

class UWBP_NavigationBarForDialog_C : public UVGNavigationBar
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x06A0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Panel;                                        // 0x06A8 (size: 0x8)
    FMargin EachPadding;                                                              // 0x06B0 (size: 0x10)

    ESlateVisibility Get_CanvasPanel_1_Visibility_0();
    void Construct();
    void OnNaviTextChanged();
    void OnNaviReset();
    void OnNaviAdd(const FName& Key);
    void ExecuteUbergraph_WBP_NavigationBarForDialog(int32 EntryPoint);
}; // Size: 0x6C0

#endif
