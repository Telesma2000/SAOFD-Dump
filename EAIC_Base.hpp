#ifndef UE4SS_SDK_EAIC_Base_HPP
#define UE4SS_SDK_EAIC_Base_HPP

class UEAIC_Base_C : public USGEnemyAIComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04F0 (size: 0x8)
    FSGEnemyPhaseTaskRow CurrentPhaseTaskParam;                                       // 0x04F8 (size: 0x40)
    FString DebugInformation;                                                         // 0x0538 (size: 0x10)
    class USGBP_Enemy_SkillUseUnit_C* SkillUseUnit;                                   // 0x0548 (size: 0x8)

    void AddDebugString(FString DebugMessage);
    void DebugPrint();
    void GetAngryPerkIndex(int32& Index);
    bool CancelPerk(class USGCharacterBuildComponent* CharacterBuildComponent, ESGCharacterBuildCategory Category, ESGCharacterBuildPerkSlot Slot);
    bool ApplyPerk(class USGCharacterBuildComponent* CharacterBuildComponent, ESGCharacterBuildCategory Category, ESGCharacterBuildPerkSlot Slot, int32 PossessPerkArrayIndex);
    bool CancelPhasePerk(class USGCharacterBuildComponent* CharacterBuildComponent);
    bool ApplyPhasePerk(class USGCharacterBuildComponent* CharacterBuildComponent, int32 possess_perk_array_index);
    void GetCurrentPhaseTaskParam(FSGEnemyPhaseTaskRow& TaskParam);
    void Initalize();
    void GetCurrentPhaseAngryType(ESGEnemyAngryType& angryType);
    void LocalSetAngryPerk(ESGEnemyAngryType angryType);
    void LocalSetPhase();
    void LocalSetAngry();
    bool CancelAngryPerk(class USGCharacterBuildComponent* CharacterBuildComponent);
    bool ApplyAngryPerk(class USGCharacterBuildComponent* CharacterBuildComponent, int32 possess_perk_array_index);
    void GetArrayRandomSkill(TArray<FName>& SkillArray, FName& skillName);
    void ResetAttackAction();
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_EAIC_Base(int32 EntryPoint);
}; // Size: 0x550

#endif
