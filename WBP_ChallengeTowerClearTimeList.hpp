#ifndef UE4SS_SDK_WBP_ChallengeTowerClearTimeList_HPP
#define UE4SS_SDK_WBP_ChallengeTowerClearTimeList_HPP

class UWBP_ChallengeTowerClearTimeList_C : public USGChallengeTowerClearTimeWindow
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UGridPanel* GridPanel_Page;                                                 // 0x02E0 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_List;                                   // 0x02E8 (size: 0x8)
    TSubclassOf<class UImage> PageIconImage;                                          // 0x02F0 (size: 0x8)
    int32 MaxIndex;                                                                   // 0x02F8 (size: 0x4)

    void UpdatePageIcon(int32 pageIndex);
    void SetupPageIcon();
    void Construct();
    void OnUpdatePageIcon(int32 pageNum);
    void ExecuteUbergraph_WBP_ChallengeTowerClearTimeList(int32 EntryPoint);
}; // Size: 0x2FC

#endif
