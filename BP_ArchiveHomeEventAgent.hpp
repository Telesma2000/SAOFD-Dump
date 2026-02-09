#ifndef UE4SS_SDK_BP_ArchiveHomeEventAgent_HPP
#define UE4SS_SDK_BP_ArchiveHomeEventAgent_HPP

class UBP_ArchiveHomeEventAgent_C : public USGArchiveHomeEventAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0100 (size: 0x8)

    void OnSetup();
    void ExecuteUbergraph_BP_ArchiveHomeEventAgent(int32 EntryPoint);
}; // Size: 0x108

#endif
