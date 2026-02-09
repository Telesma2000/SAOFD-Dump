#ifndef UE4SS_SDK_WB_HomeCustomizeRootTab_HPP
#define UE4SS_SDK_WB_HomeCustomizeRootTab_HPP

class UWB_HomeCustomizeRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UButton* Button_Background;                                                 // 0x02F8 (size: 0x8)
    class UButton* Button_Placement;                                                  // 0x0300 (size: 0x8)
    class UImage* Image_L1;                                                           // 0x0308 (size: 0x8)
    class UImage* Image_R1;                                                           // 0x0310 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Contents;                                   // 0x0318 (size: 0x8)

    void GetEnumMapIndex(int32 Index, int32& RetIndex);
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void OnUnselect(int32 TabIndex, bool IsFirstTiming);
    void ExecuteUbergraph_WB_HomeCustomizeRootTab(int32 EntryPoint);
}; // Size: 0x320

#endif
