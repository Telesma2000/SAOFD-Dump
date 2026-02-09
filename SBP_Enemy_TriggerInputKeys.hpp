#ifndef UE4SS_SDK_SBP_Enemy_TriggerInputKeys_HPP
#define UE4SS_SDK_SBP_Enemy_TriggerInputKeys_HPP

class USBP_Enemy_TriggerInputKeys_C : public UObject
{
    double InputTimer;                                                                // 0x0028 (size: 0x8)
    int32 ArrayIndex;                                                                 // 0x0030 (size: 0x4)
    int32 actionId;                                                                   // 0x0034 (size: 0x4)
    bool FirstInput;                                                                  // 0x0038 (size: 0x1)
    int32 ActionCount;                                                                // 0x003C (size: 0x4)
    double CoolTime;                                                                  // 0x0040 (size: 0x8)
    double BranchTimeout;                                                             // 0x0048 (size: 0x8)
    TArray<FSStruct_TriggerInputKey> InputKeys;                                       // 0x0050 (size: 0x10)

    void DebugDrawInput(const FSStruct_TriggerInputKey TriggerInput);
    void CheckDamaged(class AVGCharacter* ownerCharacter, bool& IsDamaged);
    void SetBranchInput(class AVGAIController* OwnerController);
    void SetFirstInput(class AVGAIController* OwnerController);
    void EndTask(class AVGAIController* OwnerController);
    void CheckBranchAction(class UVGActionComponent* actionComponent, int32 CheckActionID, double CheckInputTime, double Timeout, TEnumAsByte<SBTEnum_TriggerInputKeys_BrunchState::Type>& BrunchCheckState);
    void SetInputKey(class AVGAIController* OwnerController, int32 ArrayIndex);
    void ArrayValidCheck(int32 ArrayIndex, bool& IsValid);
    void Update(class AAIController* OwnerController, class APawn* ControlledPawn, double DeltaSeconds, bool& Finish);
    void Initialize(class AVGAIController* OwnerController, const TArray<FSStruct_TriggerInputKey>& InputKeys, bool InputCount_UseBB, const FName InputCount_BBKey, int32 InputCount_Immediate, double BranchTimeout, const FName SkillSelectionIndex_BBKey, bool& Success);
}; // Size: 0x60

#endif
