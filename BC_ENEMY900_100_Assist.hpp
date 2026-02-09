#ifndef UE4SS_SDK_BC_ENEMY900_100_Assist_HPP
#define UE4SS_SDK_BC_ENEMY900_100_Assist_HPP

class ABC_ENEMY900_100_Assist_C : public ASGAssistBattleCharacter
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x1800 (size: 0x8)
    class UASC_ENEMY900_C* AssistSupportComponent;                                    // 0x1808 (size: 0x8)
    class USGHomingTargetHolderComponent* SGHomingTargetHolder;                       // 0x1810 (size: 0x8)
    class USGAssistFollowMovementComponent* SGAssistFollowMovement;                   // 0x1818 (size: 0x8)
    bool IsAreadyVisible;                                                             // 0x1820 (size: 0x1)

    void SetSupportIntervalTimer();
    void ReceiveMessage(FName Message);
    void ReceiveBeginPlay();
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveTick(float DeltaSeconds);
    void OnReceivedMessageEvent(FName Message);
    void ExecuteUbergraph_BC_ENEMY900_100_Assist(int32 EntryPoint);
}; // Size: 0x1821

#endif
