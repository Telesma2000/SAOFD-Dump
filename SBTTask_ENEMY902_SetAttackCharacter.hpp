#ifndef UE4SS_SDK_SBTTask_ENEMY902_SetAttackCharacter_HPP
#define UE4SS_SDK_SBTTask_ENEMY902_SetAttackCharacter_HPP

class USBTTask_ENEMY902_SetAttackCharacter_C : public USBTTask_Enemy_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_SBTTask_ENEMY902_SetAttackCharacter(int32 EntryPoint);
}; // Size: 0xD0

#endif
