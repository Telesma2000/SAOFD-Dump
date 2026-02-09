#ifndef UE4SS_SDK_ABP_AF_BODY_009_000_HPP
#define UE4SS_SDK_ABP_AF_BODY_009_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    class UBlendProfile* __BlendProfile_100;                                          // 0x0008 (size: 0x8)
    class UCurveFloat* __CurveFloat_101;                                              // 0x0010 (size: 0x8)
    bool __BoolProperty_102;                                                          // 0x0018 (size: 0x1)
    EAlphaBlendOption __EnumProperty_103;                                             // 0x0019 (size: 0x1)
    EBlendListTransitionType __EnumProperty_104;                                      // 0x001A (size: 0x1)
    TArray<float> __ArrayProperty_105;                                                // 0x0020 (size: 0x10)
    FName __NameProperty_106;                                                         // 0x0030 (size: 0x8)
    FName __NameProperty_107;                                                         // 0x0038 (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_108;                                        // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_BODY_009_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x0600 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_5;                    // 0x0620 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0A40 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_4;                    // 0x0A60 (size: 0x420)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x0E80 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x0EC8 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0EE8 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x0F08 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x0F30 (size: 0x28)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0F58 (size: 0x108)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_3;                    // 0x1060 (size: 0x420)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x1480 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x1E10 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x27A0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x3130 (size: 0x990)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_2;        // 0x3AC0 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x41D0 (size: 0x710)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_2;                    // 0x48E0 (size: 0x420)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x4D00 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x4D28 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x4DE0 (size: 0x90)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x4E70 (size: 0x48)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x4EC0 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x52E0 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x5300 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x5320 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x5350 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x5CE0 (size: 0x990)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x6670 (size: 0xC8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x6738 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x6760 (size: 0x420)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x6B80 (size: 0x710)
    double __CustomProperty_snapshot_alpha_4E7CD59C494326190A1DDC863D909733;          // 0x7290 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AF_BODY_009_000(int32 EntryPoint);
}; // Size: 0x7298

#endif
