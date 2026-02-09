#ifndef UE4SS_SDK_WBP_ArchiveHelpList_HPP
#define UE4SS_SDK_WBP_ArchiveHelpList_HPP

class UWBP_ArchiveHelpList_C : public UUserWidget
{
    class UImage* IMG_ScrollBarLine;                                                  // 0x0278 (size: 0x8)
    class USGListView* SGListView;                                                    // 0x0280 (size: 0x8)
    FScrollBarStyle ScrollBarStyle;                                                   // 0x0290 (size: 0x770)

    void OnVisible();
    void GetListSelectIndex(int32& Index);
    void SetupHelpList(TArray<FSGArchiveHelpDisplayData>& HelpDataList, int32 totalIndex);
}; // Size: 0xA00

#endif
