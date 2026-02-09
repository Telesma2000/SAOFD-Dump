#ifndef UE4SS_SDK_BP_ArchiveStoryEventAgent_HPP
#define UE4SS_SDK_BP_ArchiveStoryEventAgent_HPP

class UBP_ArchiveStoryEventAgent_C : public USGArchiveStoryEventAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0148 (size: 0x8)

    void OnSetup();
    void OnUpdateSkin();
    void ExecuteUbergraph_BP_ArchiveStoryEventAgent(int32 EntryPoint);
}; // Size: 0x150

#endif
