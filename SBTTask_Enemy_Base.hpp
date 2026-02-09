#ifndef UE4SS_SDK_SBTTask_Enemy_Base_HPP
#define UE4SS_SDK_SBTTask_Enemy_Base_HPP

class USBTTask_Enemy_Base_C : public UBTTask_BlueprintBase
{
    class AVGBattleCharacter* battleCharacter;                                        // 0x00A8 (size: 0x8)
    class AAIC_ENEMY_Base_C* AIController;                                            // 0x00B0 (size: 0x8)
    class USGEnemyCharacterComponent* EnemyCharacterComp;                             // 0x00B8 (size: 0x8)
    class USGEnemyAIComponent* EnemyAiComp;                                           // 0x00C0 (size: 0x8)

    void IsStuck(bool& Stuck);
    void ResetStuck();
    void GetCurrentSkillName(FName& skillName);
    void GetAttackBattleCharacter(class AVGBattleCharacter*& Target);
    void Initialize(class AAIController* AIController, class APawn* Pawn, bool& Success);
}; // Size: 0xC8

#endif
