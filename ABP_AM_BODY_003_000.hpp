#ifndef UE4SS_SDK_ABP_AM_BODY_003_000_HPP
#define UE4SS_SDK_ABP_AM_BODY_003_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    class UBlendProfile* __BlendProfile_49;                                           // 0x0008 (size: 0x8)
    class UCurveFloat* __CurveFloat_50;                                               // 0x0010 (size: 0x8)
    bool __BoolProperty_51;                                                           // 0x0018 (size: 0x1)
    EAlphaBlendOption __EnumProperty_52;                                              // 0x0019 (size: 0x1)
    EBlendListTransitionType __EnumProperty_53;                                       // 0x001A (size: 0x1)
    TArray<float> __ArrayProperty_54;                                                 // 0x0020 (size: 0x10)
    FName __NameProperty_55;                                                          // 0x0030 (size: 0x8)
    FName __NameProperty_56;                                                          // 0x0038 (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_57;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AM_BODY_003_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x0600 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0A20 (size: 0x20)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0A40 (size: 0x108)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0B48 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0B90 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0BB0 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x0BD0 (size: 0x28)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0BF8 (size: 0xC8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0CC0 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0CE0 (size: 0x28)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0D08 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x0D30 (size: 0x420)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x1150 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x1860 (size: 0x710)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x1F70 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x1F98 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x2050 (size: 0x90)
    double __CustomProperty_snapshot_alpha_97F683C146323E2AE39D83ACAD107A28;          // 0x20E0 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AM_BODY_003_000(int32 EntryPoint);
}; // Size: 0x20E8

#endif
