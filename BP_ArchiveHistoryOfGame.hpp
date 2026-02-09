#ifndef UE4SS_SDK_BP_ArchiveHistoryOfGame_HPP
#define UE4SS_SDK_BP_ArchiveHistoryOfGame_HPP

class UBP_ArchiveHistoryOfGame_C : public USGArchiveHistoryOfGameAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0208 (size: 0x8)

    class USGArchivePreviewWidget* GetArchivePreviewWidget();
    void OnSetup();
    void ExecuteUbergraph_BP_ArchiveHistoryOfGame(int32 EntryPoint);
}; // Size: 0x210

#endif
