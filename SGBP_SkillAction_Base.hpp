#ifndef UE4SS_SDK_SGBP_SkillAction_Base_HPP
#define UE4SS_SDK_SGBP_SkillAction_Base_HPP

class USGBP_SkillAction_Base_C : public UObject
{
    class AVGBattleCharacter* battleCharacter;                                        // 0x0028 (size: 0x8)
    class AVGBattleAIController* BattleAiController;                                  // 0x0030 (size: 0x8)
    class UVGActionComponent* actionComponent;                                        // 0x0038 (size: 0x8)
    class USGBurstGaugeComponent* BurstComponent;                                     // 0x0040 (size: 0x8)
    class UECHC_Base_C* EnemyCharacterComp;                                           // 0x0048 (size: 0x8)
    class UEAIC_Base_C* EnemyAiComp;                                                  // 0x0050 (size: 0x8)
    class UVGPathFollowingComponent* PathFollowingComp;                               // 0x0058 (size: 0x8)
    bool SavePathFollowingStopTick;                                                   // 0x0060 (size: 0x1)
    class ASGCharacterRoleCoraborativeUnit* CharacterRoleCoraborativeUnit;            // 0x0068 (size: 0x8)
    FSGAISelectedSkillActionParam SkillActionParam;                                   // 0x0070 (size: 0x10)
    bool IsStart;                                                                     // 0x0080 (size: 0x1)
    bool IsEnd;                                                                       // 0x0081 (size: 0x1)
    bool IsSkillActionParamImmediate;                                                 // 0x0082 (size: 0x1)
    FName Process;                                                                    // 0x0084 (size: 0x8)
    bool Damage;                                                                      // 0x008C (size: 0x1)
    bool DamageReaction;                                                              // 0x008D (size: 0x1)
    double Health;                                                                    // 0x0090 (size: 0x8)
    double IntervalActionDistance;                                                    // 0x0098 (size: 0x8)
    TArray<TEnumAsByte<EVGPadKey::Type>> IntervalActionInput;                         // 0x00A0 (size: 0x10)
    double IntervalActionTime;                                                        // 0x00B0 (size: 0x8)
    double IntervalActionTimer;                                                       // 0x00B8 (size: 0x8)

    void AdditionalAbortAction(bool& Result);
    void WaitActionIds(class UVGActionComponent* actionComponent, TArray<int32>& ActionIds, bool& Changeable);
    void ResetSpecialSkillTriggerPoint();
    void ResetNormalSkillTriggerPoint();
    void OnInterruption(TEnumAsByte<SGEnum_SkillAction_InterruptionType::Type> InterruptionType);
    void SetLockOnTarget(class AActor* Target);
    void StopSignEffect();
    void PlaySignEffect();
    void CheckCoraborationAttackSuccess(bool& Success);
    void EndCoraboration();
    void EndCoraborationReception();
    void StartCoraborationReception();
    void WaitActionId(class UVGActionComponent* actionComponent, int32 actionId, bool& Changeable);
    void PlayActionId(class UVGActionComponent* actionComponent, int32 actionId, bool& IsPlaiing);
    void IsPlayingActionIds(TArray<int32>& ActionIds, bool& Playing);
    void IsPlayingActionId(int32 actionId, bool& Playing);
    void GetCharacterCapsuleRadius(class AVGCharacter* Character, double& Radius);
    void GetTargetDistance(class AVGCharacter* ownerCharacter, class AVGCharacter* TargetCharacter, FVector TargetLocation, TEnumAsByte<SGCEnum_SkillAction_ApproachType::Type> ApproachType, double& Distance);
    void ResetMoveInput(class AVGCharacter* Character, class AVGAIController* AIController);
    void SetMoveInput(class AVGCharacter* Character, class AVGAIController* AIController, FVector MoveDirection, bool IsRun, const TArray<TEnumAsByte<EVGPadKey::Type>>& RunInput, bool UsePathFollowing, double MoveScale);
    void Set Selected Skill Action Param(bool& Success);
    void SetCharacterAndAiController(class AVGCharacter* Character, bool& Success);
    void UpdateAttack(double DeltaTime, FName& Process);
    void UpdateProcess(double DeltaTime, bool& Playing);
    void IsPlaying(bool& Playing);
    void Update(class AVGCharacter* Character, double DeltaTime, bool& Playing);
    void StopAction();
    void StartAction(class AVGCharacter* Character, bool& Success);
}; // Size: 0xC0

#endif
