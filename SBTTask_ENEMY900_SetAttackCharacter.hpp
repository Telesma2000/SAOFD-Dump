#ifndef UE4SS_SDK_SBTTask_ENEMY900_SetAttackCharacter_HPP
#define UE4SS_SDK_SBTTask_ENEMY900_SetAttackCharacter_HPP

class USBTTask_ENEMY900_SetAttackCharacter_C : public USBTTask_Enemy_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)
    int32 AttackType;                                                                 // 0x00D0 (size: 0x4)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_SBTTask_ENEMY900_SetAttackCharacter(int32 EntryPoint);
}; // Size: 0xD4

#endif
