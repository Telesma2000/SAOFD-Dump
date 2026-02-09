#ifndef UE4SS_SDK_WBP_Archive_HPP
#define UE4SS_SDK_WBP_Archive_HPP

class UWBP_Archive_C : public USGArchiveWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UImage* Image_BG;                                                           // 0x0580 (size: 0x8)
    class UWBP_ArchiveRootTab_C* WBP_ArchiveRootTab;                                  // 0x0588 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WBP_Archive(int32 EntryPoint);
}; // Size: 0x590

#endif
