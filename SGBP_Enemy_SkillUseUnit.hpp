#ifndef UE4SS_SDK_SGBP_Enemy_SkillUseUnit_HPP
#define UE4SS_SDK_SGBP_Enemy_SkillUseUnit_HPP

class USGBP_Enemy_SkillUseUnit_C : public UObject
{
    class AVGBattleCharacter* battleCharacter;                                        // 0x0028 (size: 0x8)
    class AAIC_ENEMY_Base_C* AIController;                                            // 0x0030 (size: 0x8)
    FName skillName;                                                                  // 0x0038 (size: 0x8)
    double FatalTimeout;                                                              // 0x0040 (size: 0x8)
    double TempFatalTimeout;                                                          // 0x0048 (size: 0x8)
    class USBP_Enemy_TriggerInputKeys_C* TriggerInputKey;                             // 0x0050 (size: 0x8)
    bool IsSkillActionBP;                                                             // 0x0058 (size: 0x1)
    int32 Step;                                                                       // 0x005C (size: 0x4)
    class UVGActionComponent* ActionComp;                                             // 0x0060 (size: 0x8)
    TArray<EVGActionState> EndState;                                                  // 0x0068 (size: 0x10)
    class USGAITargetedSelectSkillParam* skillParam;                                  // 0x0078 (size: 0x8)
    FSStruct_Skill Skill Data Table;                                                  // 0x0080 (size: 0x58)
    bool Temp_IsTImeout;                                                              // 0x00D8 (size: 0x1)
    double TempStackTimeOut;                                                          // 0x00E0 (size: 0x8)

    void OnInterruptionTimeout();
    void IsTimeout(bool& Timeout);
    void IsEndState(bool& IsEnd);
    void IsPlayingActionId(bool& Playing);
    void IsPlayingSkillActionBP(bool& Playing);
    void GetCurrentSkillName(FName& skillName);
    void FindSkillWithName(FName skillName, class UDataTable* SkillInfomation, bool& Success, FSStruct_Skill& skill);
    void ResetInput();
    void ResetCooltime();
    void Timeout();
    void StopSkillActionBp();
    void UpdateWithoutBP(double DeltaTime, bool& IsEnd);
    void UpdateWithBP(double DeltaTime, bool& IsEnd);
    void Update(double DeltaTime, bool& IsEnd);
    void Begin(bool& Success);
    void StartSkill(class AVGBattleCharacter* battleCharacter, class AAIC_ENEMY_Base_C* AIController, FName skillName, double FatalTimeout, TArray<EVGActionState>& EndState, FSStruct_Skill SkillDataTable, bool& Success);
}; // Size: 0xE8

#endif
