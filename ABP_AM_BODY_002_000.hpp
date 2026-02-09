#ifndef UE4SS_SDK_ABP_AM_BODY_002_000_HPP
#define UE4SS_SDK_ABP_AM_BODY_002_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    class UBlendProfile* __BlendProfile_55;                                           // 0x0008 (size: 0x8)
    class UCurveFloat* __CurveFloat_56;                                               // 0x0010 (size: 0x8)
    bool __BoolProperty_57;                                                           // 0x0018 (size: 0x1)
    EAlphaBlendOption __EnumProperty_58;                                              // 0x0019 (size: 0x1)
    EBlendListTransitionType __EnumProperty_59;                                       // 0x001A (size: 0x1)
    TArray<float> __ArrayProperty_60;                                                 // 0x0020 (size: 0x10)
    FName __NameProperty_61;                                                          // 0x0030 (size: 0x8)
    FName __NameProperty_62;                                                          // 0x0038 (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_63;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AM_BODY_002_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0600 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x06C8 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x07D0 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x07F0 (size: 0x128)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0918 (size: 0x20)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0938 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0980 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x09A0 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x09C0 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x09E8 (size: 0x28)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x0A10 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x1120 (size: 0x710)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x1830 (size: 0x420)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x1C50 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x1C78 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x1D30 (size: 0x90)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x1DC0 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x1DE0 (size: 0x420)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x2200 (size: 0x128)
    double __CustomProperty_snapshot_alpha_3CAD41EB434BD23ACB0B6891352BFAB3;          // 0x2328 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AM_BODY_002_000_AnimGraphNode_ModifyBone_6524AF694F86563656BE7599509C6A64();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AM_BODY_002_000_AnimGraphNode_ModifyBone_174C16AC4E3F9DE49886CBA2AFF0B6B7();
    void ExecuteUbergraph_ABP_AM_BODY_002_000(int32 EntryPoint);
}; // Size: 0x2330

#endif
