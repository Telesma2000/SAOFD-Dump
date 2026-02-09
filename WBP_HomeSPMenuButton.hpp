#ifndef UE4SS_SDK_WBP_HomeSPMenuButton_HPP
#define UE4SS_SDK_WBP_HomeSPMenuButton_HPP

class UWBP_HomeSPMenuButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_UnreadCount_Base;                                              // 0x0308 (size: 0x8)
    class UBorder* Border_Frame;                                                      // 0x0310 (size: 0x8)
    class UTextBlock* TXT_UnreadCount;                                                // 0x0318 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Type;                                       // 0x0320 (size: 0x8)
    int32 SpIndex;                                                                    // 0x0328 (size: 0x4)

    void SetVisibleNewIcon(int32 un_receive_index);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomeSPMenuButton(int32 EntryPoint);
}; // Size: 0x32C

#endif
