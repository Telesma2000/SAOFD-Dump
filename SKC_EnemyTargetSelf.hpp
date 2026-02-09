#ifndef UE4SS_SDK_SKC_EnemyTargetSelf_HPP
#define UE4SS_SDK_SKC_EnemyTargetSelf_HPP

class USKC_EnemyTargetSelf_C : public UVGAISkillCondition
{

    void CheckExecutable(bool& executable, const class UVGAIUnit* unit, const FVGAISkillSpec& Spec, int32& priority_offset);
    void CheckExecutableToTarget(bool& executable, const class UVGAIUnit* unit, const FVGAISkillSpec& Spec, const class UVGAIUnit* Target);
}; // Size: 0x28

#endif
