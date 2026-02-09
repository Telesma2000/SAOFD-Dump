#ifndef UE4SS_SDK_ECHC_Base_HPP
#define UE4SS_SDK_ECHC_Base_HPP

class UECHC_Base_C : public USGEnemyCharacterComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AVGBattleCharacter* battleCharacter;                                        // 0x0158 (size: 0x8)
    class AVGBattleAIController* BattleAiController;                                  // 0x0160 (size: 0x8)
    FVector PrevPosition;                                                             // 0x0168 (size: 0x18)
    double StuckTime;                                                                 // 0x0180 (size: 0x8)
    double TheStuckCheckIntervals;                                                    // 0x0188 (size: 0x8)
    bool IsStuck;                                                                     // 0x0190 (size: 0x1)
    TArray<EVGActionState> CheckStuckActionState;                                     // 0x0198 (size: 0x10)
    double StuckRange;                                                                // 0x01A8 (size: 0x8)
    double TempStuckRange;                                                            // 0x01B0 (size: 0x8)
    double TempCheckIntervalTime;                                                     // 0x01B8 (size: 0x8)

    void GetCurrentSkillName(FName& skillName);
    void GetBattleCharacter(class AVGBattleCharacter*& battleCharacter);
    void ResetStuck();
    void Update Stuck Check(double DeltaTime);
    void Find Skill with Type and Lane(FName SkillTypeName, ESGEnemyLaneType LaneType, bool& Success, FName& skillName, FSStruct_Skill& skill);
    void Set Character and Ai Controller(bool& Success);
    void Initialize();
    bool IsSkillActionBpPlaying();
    void Is Skill Action Playing(bool& Playing);
    void StopSkillAction();
    void StartSkillAction(FName skillName);
    void Get SKill Input Key(FName skillName, bool& Success, FSStruct_TriggerInputKey& InputKey);
    void StartSkillActionBp(const FName skillName);
    void ReceiveBeginPlay();
    void StopSkillActionBp();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_ECHC_Base(int32 EntryPoint);
}; // Size: 0x1C0

#endif
