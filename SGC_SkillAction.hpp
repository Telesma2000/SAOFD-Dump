#ifndef UE4SS_SDK_SGC_SkillAction_HPP
#define UE4SS_SDK_SGC_SkillAction_HPP

class USGC_SkillAction_C : public UActorComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A0 (size: 0x8)
    class USGBP_SkillAction_Base_C* SkillAction;                                      // 0x00A8 (size: 0x8)

    void OnInterruptionTimeout();
    void IsActionPlaying(bool& Playing);
    void StopAction();
    void StartAction(TSubclassOf<class USGBP_SkillAction_Base_C> SkillAction);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_SGC_SkillAction(int32 EntryPoint);
}; // Size: 0xB0

#endif
