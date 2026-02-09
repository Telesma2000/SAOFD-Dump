#ifndef UE4SS_SDK_ABP_AF_BODY_070_000_HPP
#define UE4SS_SDK_ABP_AF_BODY_070_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    class UBlendProfile* __BlendProfile_73;                                           // 0x0008 (size: 0x8)
    class UCurveFloat* __CurveFloat_74;                                               // 0x0010 (size: 0x8)
    bool __BoolProperty_75;                                                           // 0x0018 (size: 0x1)
    EAlphaBlendOption __EnumProperty_76;                                              // 0x0019 (size: 0x1)
    EBlendListTransitionType __EnumProperty_77;                                       // 0x001A (size: 0x1)
    TArray<float> __ArrayProperty_78;                                                 // 0x0020 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_79;                                         // 0x0030 (size: 0x20)
    FName __NameProperty_80;                                                          // 0x0050 (size: 0x8)
    FName __NameProperty_81;                                                          // 0x0058 (size: 0x8)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_BODY_070_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0600 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x0708 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_2;                    // 0x0730 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0B50 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x0B70 (size: 0x420)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x0F90 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x0FD8 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0FF8 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x1018 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x1040 (size: 0x28)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_2;        // 0x1070 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x1780 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x1E90 (size: 0x710)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x25A0 (size: 0x420)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x29C0 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x29E8 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x2AA0 (size: 0x90)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x2B30 (size: 0x48)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x2B78 (size: 0xC8)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x2C40 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x2C60 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x2C80 (size: 0x28)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x2CA8 (size: 0x20)
    double __CustomProperty_snapshot_alpha_0F88953C40D806FA716D47AB28C4CF36;          // 0x2CC8 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AF_BODY_070_000(int32 EntryPoint);
}; // Size: 0x2CD0

#endif
