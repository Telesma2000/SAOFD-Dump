#ifndef UE4SS_SDK_SKC_Any_HPP
#define UE4SS_SDK_SKC_Any_HPP

class USKC_Any_C : public UVGAISkillCondition
{

    void CheckExecutableToTarget(bool& executable, const class UVGAIUnit* unit, const FVGAISkillSpec& Spec, const class UVGAIUnit* Target);
    void CheckExecutable(bool& executable, const class UVGAIUnit* unit, const FVGAISkillSpec& Spec, int32& priority_offset);
}; // Size: 0x28

#endif
