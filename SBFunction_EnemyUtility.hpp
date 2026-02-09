#ifndef UE4SS_SDK_SBFunction_EnemyUtility_HPP
#define UE4SS_SDK_SBFunction_EnemyUtility_HPP

class USBFunction_EnemyUtility_C : public UBlueprintFunctionLibrary
{

    void IsSkillActionAbort(class AVGBattleCharacter* battleCharacter, bool DamageReaction, bool Damage, double HealthAtStart, class UObject* __WorldContext, bool& Abort);
    void IsFlyingMode(class AVGCharacter* Character, class UObject* __WorldContext, bool& IsFlying);
    void SetFlyingModeOff(class AVGCharacter* Character, TEnumAsByte<EMovementMode> NewMovementMode, class UObject* __WorldContext);
    void SetFlyingModeOn(class AVGCharacter* Character, bool ChangeCollisionProfile, FName CollisionProfileName, class UObject* __WorldContext);
    void CheckPerception(class AVGAIController* AIController, class UObject* __WorldContext, bool& IsPerceptionEnemy);
    void SetYawRotation(const FRotator& Rotation, class AController* AIController, class AVGCharacter* Character, class UObject* __WorldContext);
    void GetTurnRotate(FRotator StartRotate, FRotator EndRotate, double Ratio, EVGBTTurnMode TurnType, class UObject* __WorldContext, FRotator& Rotation);
    void GetTargetRotationYaw(class AVGCharacter* Character, FVector TargetLocation, class UObject* __WorldContext, FRotator& Rotator);
    void CheckTargetDirectionInYawAngle(class AVGCharacter* Character, class AVGAIController* AIController, FVector TargetLocation, double Angle, double range, class UObject* __WorldContext, bool& IsInAngle);
    void GetCharacterCapsuleRadius(class AVGCharacter* Character, class UObject* __WorldContext, double& Radius);
    void SetMoveInput(class AVGCharacter* Character, class AVGAIController* AIController, FVector MoveDirection, bool IsRun, TArray<TEnumAsByte<EVGPadKey::Type>>& RunInput, bool UsePathFollowing, class UObject* __WorldContext);
    void GetSkillInputTrigger(FName skillName, bool GroundSkillOnly, class USGEnemyCharacterComponent* EnemyChacterComponent, class UObject* __WorldContext, bool& Success, FSStruct_TriggerInputKey& TriggerInputKey);
    void CheckPlayingActionId(TArray<int32>& actionId, class UVGActionComponent* actionComponent, class UObject* __WorldContext, bool& IsPlaying);
    void FindSkillWithTypeAndLane(FName SkillTypeName, ESGEnemyLaneType LaneType, class UDataTable* SkillInfomation, class UObject* __WorldContext, bool& Success, FName& skillName, FSStruct_Skill& skill);
    void FindSkillWithName(FName skillName, class UDataTable* SkillInfomation, class UObject* __WorldContext, bool& Success, FSStruct_Skill& skill);
    void GetCurrentSkillName(class AVGBattleCharacter* battleCharacter, class USGEnemyCharacterComponent* EnemyCharacterComponent, class UObject* __WorldContext, FName& CurrentSkillName);
}; // Size: 0x28

#endif
