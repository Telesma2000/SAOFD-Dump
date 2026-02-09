#ifndef UE4SS_SDK_ABP_AF_BODY_028_000_HPP
#define UE4SS_SDK_ABP_AF_BODY_028_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    class UBlendProfile* __BlendProfile_85;                                           // 0x0008 (size: 0x8)
    class UCurveFloat* __CurveFloat_86;                                               // 0x0010 (size: 0x8)
    bool __BoolProperty_87;                                                           // 0x0018 (size: 0x1)
    EAlphaBlendOption __EnumProperty_88;                                              // 0x0019 (size: 0x1)
    EBlendListTransitionType __EnumProperty_89;                                       // 0x001A (size: 0x1)
    TArray<float> __ArrayProperty_90;                                                 // 0x0020 (size: 0x10)
    FName __NameProperty_91;                                                          // 0x0030 (size: 0x8)
    FName __NameProperty_92;                                                          // 0x0038 (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_93;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AF_BODY_028_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0600 (size: 0x108)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11;                           // 0x0710 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x10A0 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10;                           // 0x10C0 (size: 0x990)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x1A50 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x1A98 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x1AB8 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x1AD8 (size: 0x28)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x1B00 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x1F20 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1F40 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9;                            // 0x1F70 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8;                            // 0x2900 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7;                            // 0x3290 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6;                            // 0x3C20 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x45B0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x4F40 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x58D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x6260 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x6BF0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x7580 (size: 0x990)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x7F10 (size: 0xC8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x7FD8 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x8000 (size: 0x420)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x8420 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x8B30 (size: 0x710)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x9240 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x9268 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x9320 (size: 0x90)
    double __CustomProperty_snapshot_alpha_620F87A8453F7F53B8B18D807F7B7C13;          // 0x93B0 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AF_BODY_028_000(int32 EntryPoint);
}; // Size: 0x93B8

#endif
