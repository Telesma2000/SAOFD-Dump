#ifndef UE4SS_SDK_BP_MoviePlayerBase_HPP
#define UE4SS_SDK_BP_MoviePlayerBase_HPP

class ABP_MoviePlayerBase_C : public ASGMoviePlayer
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UVGSoundComponent* VGSoundComponent;                                        // 0x0310 (size: 0x8)
    class UManaComponent* ManaComponent;                                              // 0x0318 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0320 (size: 0x8)
    class UWBP_MovieWidget_C* Widget;                                                 // 0x0328 (size: 0x8)
    bool bAutoPlay;                                                                   // 0x0330 (size: 0x1)
    bool bAutoStop;                                                                   // 0x0331 (size: 0x1)
    bool IsStopCallYet;                                                               // 0x0332 (size: 0x1)

    void ReceiveDestroyed();
    void OnStop();
    void OnPause(bool is_pause);
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void OnPlay();
    void ExecuteUbergraph_BP_MoviePlayerBase(int32 EntryPoint);
}; // Size: 0x333

#endif
