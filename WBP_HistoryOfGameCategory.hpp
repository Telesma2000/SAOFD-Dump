#ifndef UE4SS_SDK_WBP_HistoryOfGameCategory_HPP
#define UE4SS_SDK_WBP_HistoryOfGameCategory_HPP

class UWBP_HistoryOfGameCategory_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UUniformGridPanel* UGP_EventImageIconList;                                  // 0x0288 (size: 0x8)
    class UVGScrollBox* VGSCROLL_DemoIcon;                                            // 0x0290 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon;                              // 0x0298 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_1;                            // 0x02A0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_2;                            // 0x02A8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_3;                            // 0x02B0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_4;                            // 0x02B8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_5;                            // 0x02C0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_6;                            // 0x02C8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_7;                            // 0x02D0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_8;                            // 0x02D8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_9;                            // 0x02E0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_10;                           // 0x02E8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_11;                           // 0x02F0 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_12;                           // 0x02F8 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_13;                           // 0x0300 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_14;                           // 0x0308 (size: 0x8)
    class UWBP_HistoryImageIcon_C* WBP_HistoryImageIcon_15;                           // 0x0310 (size: 0x8)
    int32 selectedIndex;                                                              // 0x0318 (size: 0x4)

    void UpdateImage(int32 Index);
    void WBP_HistoryOfGameCategory_AutoGenFunc(int32 Index);
    void UpdateScroll(int32 ViewRangeTop);
    void OnSelect(int32 Index);
    void OnUnselect(int32 Index);
    void ChangeCursor(int32 PrevIndex, int32 CurrentIndex, int32 ViewRangeTop);
    void SetupEventList(int32 MaxIndex, class USGArchiveHistoryOfGameAgent* Agent);
    void UpdataScrollBarLineVisibility();
    void ExecuteUbergraph_WBP_HistoryOfGameCategory(int32 EntryPoint);
}; // Size: 0x31C

#endif
