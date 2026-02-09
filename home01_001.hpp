#ifndef UE4SS_SDK_home01_001_HPP
#define UE4SS_SDK_home01_001_HPP

class Ahome01_001_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    FMovieSceneObjectBindingID NewVar_0;                                              // 0x02A0 (size: 0x18)
    bool IsInitialized;                                                               // 0x02B8 (size: 0x1)

    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_home01_001(int32 EntryPoint);
}; // Size: 0x2B9

#endif
