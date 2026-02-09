#ifndef UE4SS_SDK_BP_ArchiveHelpAgent_HPP
#define UE4SS_SDK_BP_ArchiveHelpAgent_HPP

class UBP_ArchiveHelpAgent_C : public USGArchiveHelpAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0128 (size: 0x8)

    void OnSetup();
    void ExecuteUbergraph_BP_ArchiveHelpAgent(int32 EntryPoint);
}; // Size: 0x130

#endif
