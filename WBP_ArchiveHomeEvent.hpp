#ifndef UE4SS_SDK_WBP_ArchiveHomeEvent_HPP
#define UE4SS_SDK_WBP_ArchiveHomeEvent_HPP

class UWBP_ArchiveHomeEvent_C : public USGArchiveHomeEventWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UWidgetAnimation* Anim_CharaEventList_Close;                                // 0x0580 (size: 0x8)
    class UWidgetAnimation* Anim_CharaEventList_Open;                                 // 0x0588 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Empty;                                            // 0x0590 (size: 0x8)
    class UWBP_ArchiveHomeEventList_C* WBP_ArchiveHomeEventList;                      // 0x0598 (size: 0x8)
    class UWBP_CharaHomeEventList_C* WBP_CharaHomeEventList;                          // 0x05A0 (size: 0x8)
    bool IsInitialized;                                                               // 0x05A8 (size: 0x1)
    int32 SelectIndex;                                                                // 0x05AC (size: 0x4)

    void UpdateScroll(ESGArchiveHomeEventCursor Cursor, int32 Index);
    class UVGScrollBox* GetItemParent(ESGArchiveHomeEventCursor Cursor);
    void Setup(TArray<FSGArchiveHomeEventChara>& dataList, int32 totalIndex);
    void OpenHomeEvent(int32 SelectCharaIndex);
    void OnUpdateScroll(ESGArchiveHomeEventCursor Cursor, int32 Index);
    void OnSelectIndex(int32 chara_index, int32 home_event_index);
    void Construct();
    void OnBackCharaList();
    void ExecuteUbergraph_WBP_ArchiveHomeEvent(int32 EntryPoint);
}; // Size: 0x5B0

#endif
