#ifndef UE4SS_SDK_BP_HomeHUD_HPP
#define UE4SS_SDK_BP_HomeHUD_HPP

class ABP_HomeHUD_C : public ASGHomeHUD
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x06B8 (size: 0x8)
    bool IsInitialized;                                                               // 0x06C0 (size: 0x1)
    bool IsHomeGroupFadeSkip;                                                         // 0x06C1 (size: 0x1)
    class ALevelSequenceActor* HomeTalkEventActor;                                    // 0x06C8 (size: 0x8)
    class ALevelSequenceActor* HomeGroupEventActor;                                   // 0x06D0 (size: 0x8)
    int32 HomeEventTime;                                                              // 0x06D8 (size: 0x4)
    class ALevelSequenceActor* HomeItemTabEventActor;                                 // 0x06E0 (size: 0x8)
    class ALevelSequenceActor* HomeCharacterTabEventActor;                            // 0x06E8 (size: 0x8)
    class ALevelSequenceActor* HomeTalkEventActorFromArchive;                         // 0x06F0 (size: 0x8)

    void ArchivePauseOtherSequencer(bool Pause, class ALevelSequenceActor* NewParam);
    void SetupSequencer();
    void ReceiveTick(float DeltaSeconds);
    void PlayTalkEvent();
    void イベント End Home Talk Event();
    void EndHomeTalkEventFromArchive();
    void PlayEventFromHomeGroup();
    void EndEventFromHomeGroup();
    void SetupTalkEventFromArchive(class ULevelSequence* level_sequence);
    void PlayTalkEventFromArchive();
    void PauseSequencer(bool is_pause);
    void ExecuteUbergraph_BP_HomeHUD(int32 EntryPoint);
}; // Size: 0x6F8

#endif
