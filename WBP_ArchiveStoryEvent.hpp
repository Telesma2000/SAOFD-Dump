#ifndef UE4SS_SDK_WBP_ArchiveStoryEvent_HPP
#define UE4SS_SDK_WBP_ArchiveStoryEvent_HPP

class UWBP_ArchiveStoryEvent_C : public USGArchiveStoryEventWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0598 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x05A0 (size: 0x8)
    class UUniformGridPanel* UGP_DemoIconList;                                        // 0x05A8 (size: 0x8)
    class UVGScrollBox* VGSCROLL_DemoIcon;                                            // 0x05B0 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon;                                  // 0x05B8 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_1;                                // 0x05C0 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_2;                                // 0x05C8 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_3;                                // 0x05D0 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_4;                                // 0x05D8 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_5;                                // 0x05E0 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_6;                                // 0x05E8 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_7;                                // 0x05F0 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_8;                                // 0x05F8 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_9;                                // 0x0600 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_10;                               // 0x0608 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_11;                               // 0x0610 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_12;                               // 0x0618 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_13;                               // 0x0620 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_14;                               // 0x0628 (size: 0x8)
    class UWBP_StoryEventIcon_C* WBP_StoryEventIcon_15;                               // 0x0630 (size: 0x8)
    class UWidgetSwitcher* WS_Skin;                                                   // 0x0638 (size: 0x8)
    int32 SelectIndex;                                                                // 0x0640 (size: 0x4)

    ESlateVisibility GetScrollBarVisibility();
    void UpdateSkin();
    void AllUnSelect(int32 Index);
    void WBP_ArchiveStoryEvent_AutoGenFunc2();
    void WBP_ArchiveStoryEvent_AutoGenFunc(int32 Index);
    void UpdateScroll(int32 ViewRangeTop);
    void OnChangeItemCursor(int32 PrevIndex, int32 NowIndex, class UTexture2D* Image, int32 ViewRangeTop);
    void OnSelect(int32 Index);
    void OnUnselect(int32 Index, class UUniformGridPanel* GetList);
    void SetupStoryDemo(int32 totalIndex, class USGArchiveStoryEventAgent* Agent);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnActivedFromWidgetSwitcher();
    void OnChangeCursor(int32 prev_index, int32 now_index, const class UTexture2D* Image, int32 view_range_top);
    void ExecuteUbergraph_WBP_ArchiveStoryEvent(int32 EntryPoint);
}; // Size: 0x644

#endif
