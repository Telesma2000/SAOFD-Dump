#ifndef UE4SS_SDK_AIC_Battle_HPP
#define UE4SS_SDK_AIC_Battle_HPP

class AAIC_Battle_C : public AVGBattleAIController
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0658 (size: 0x8)
    class UAIPerceptionComponent* AIPerception;                                       // 0x0660 (size: 0x8)
    bool PerceptionFlag;                                                              // 0x0668 (size: 0x1)
    bool onSight;                                                                     // 0x0669 (size: 0x1)
    bool Idle State Non Mute;                                                         // 0x066A (size: 0x1)
    EVGFootSoundMode FootSoundMode;                                                   // 0x066B (size: 0x1)

    void DrawPerceptionLine();
    void DrawMoveLine();
    void DrawCommandLine();
    void DrawSkillName();
    void DrawName();
    void DrawAxis();
    void BndEvt__AIPerception_K2Node_ComponentBoundEvent_0_PerceptionUpdatedDelegate__DelegateSignature(const TArray<class AActor*>& UpdatedActors);
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_AIC_Battle(int32 EntryPoint);
}; // Size: 0x66C

#endif
