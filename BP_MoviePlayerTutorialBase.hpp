#ifndef UE4SS_SDK_BP_MoviePlayerTutorialBase_HPP
#define UE4SS_SDK_BP_MoviePlayerTutorialBase_HPP

class ABP_MoviePlayerTutorialBase_C : public ABP_MoviePlayerBase_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0338 (size: 0x8)
    class UWBP_TutorialDialog_C* dialog;                                              // 0x0340 (size: 0x8)
    class UWBP_ArchiveHelp_C* ArchiveDialog;                                          // 0x0348 (size: 0x8)

    void PlayMovie();
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void OnPlay();
    void ReceiveDestroyed();
    void OnStop();
    void ExecuteUbergraph_BP_MoviePlayerTutorialBase(int32 EntryPoint);
}; // Size: 0x350

#endif
