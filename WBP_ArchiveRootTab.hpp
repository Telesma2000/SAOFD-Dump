#ifndef UE4SS_SDK_WBP_ArchiveRootTab_HPP
#define UE4SS_SDK_WBP_ArchiveRootTab_HPP

class UWBP_ArchiveRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UHorizontalBox* HRZ_RootTabArea;                                            // 0x02F8 (size: 0x8)
    class UImage* IMG_RootTabLine_Btm;                                                // 0x0300 (size: 0x8)
    class UImage* IMG_RootTabLine_Top;                                                // 0x0308 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_LB;                                 // 0x0310 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_RB;                                 // 0x0318 (size: 0x8)
    class UTextBlock* TXT_GameTitle;                                                  // 0x0320 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x0328 (size: 0x8)
    class UWBP_ArchiveBattleRecord_C* WBP_ArchiveBattleRecord;                        // 0x0330 (size: 0x8)
    class UWBP_ArchiveHelp_C* WBP_ArchiveHelp;                                        // 0x0338 (size: 0x8)
    class UWBP_ArchiveHistoryOfGame_C* WBP_ArchiveHistoryOfGame;                      // 0x0340 (size: 0x8)
    class UWBP_ArchiveHomeEvent_C* WBP_ArchiveHomeEvent;                              // 0x0348 (size: 0x8)
    class UWBP_ArchiveStoryEvent_C* WBP_ArchiveStoryEvent;                            // 0x0350 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem;                                  // 0x0358 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton;                                            // 0x0360 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_2;                                          // 0x0368 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_3;                                          // 0x0370 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_4;                                          // 0x0378 (size: 0x8)
    class USGWidgetSwitcher* WS_TabItem;                                              // 0x0380 (size: 0x8)

    void GetGameTitle(ESGArchiveHistoryOfGameTitle GameTitle, FText& Text);
    void UpdateMemoryCrystal(int32 memorycrystal);
    void ChangeTabVisibility(bool IsVisible, ESGArchiveHistoryOfGameTitle GameTitle);
    void PreConstruct(bool IsDesignTime);
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void OnInitialized();
    void ExecuteUbergraph_WBP_ArchiveRootTab(int32 EntryPoint);
}; // Size: 0x388

#endif
