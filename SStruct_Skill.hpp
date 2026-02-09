#ifndef UE4SS_SDK_SStruct_Skill_HPP
#define UE4SS_SDK_SStruct_Skill_HPP

struct FSStruct_Skill
{
    FName SkillTypeName_36_7F35336F4A2BD83D89ADF0B9E42C3960;                          // 0x0000 (size: 0x8)
    ESGEnemyLaneType LaneType_31_E580C1B44105D6F5870AA1B2850035CC;                    // 0x0008 (size: 0x1)
    bool IsFlyingSkill_17_DB4E9AC544B4D5A6DD7CD099B6F84E32;                           // 0x0009 (size: 0x1)
    TArray<int32> ActionId_29_85FEF90F46C32F6A387BC2A608FC3BA0;                       // 0x0010 (size: 0x10)
    FSStruct_TriggerInputKey InputKey_12_5CFD74584D5CE9993A8ED9A4EE698CCE;            // 0x0020 (size: 0x28)
    TSubclassOf<class USGBP_SkillAction_Base_C> SkillActionBP_48_2A5EEFEC427B4C575C5B5B8267BBF661; // 0x0048 (size: 0x8)
    float FatalTimeout_51_A7126B0D469BB4DB276B9F92125A7C78;                           // 0x0050 (size: 0x4)

}; // Size: 0x54

#endif
