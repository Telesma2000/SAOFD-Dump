#ifndef UE4SS_SDK_BP_ArchiveBattleRecordAgent_HPP
#define UE4SS_SDK_BP_ArchiveBattleRecordAgent_HPP

class UBP_ArchiveBattleRecordAgent_C : public USGArchiveBattleRecordAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0198 (size: 0x8)

    void OnSetup();
    void ExecuteUbergraph_BP_ArchiveBattleRecordAgent(int32 EntryPoint);
}; // Size: 0x1A0

#endif
