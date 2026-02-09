#ifndef UE4SS_SDK_ABP_AU_BODY_PhysicsSnapshotBlendLayer_HPP
#define UE4SS_SDK_ABP_AU_BODY_PhysicsSnapshotBlendLayer_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_28;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_29;                                                          // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_30;                                           // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_31;                                               // 0x0020 (size: 0x8)
    bool __BoolProperty_32;                                                           // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_33;                                              // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_34;                                       // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_35;                                                 // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_36;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AU_BODY_PhysicsSnapshotBlendLayer_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x0358 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x0360 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x0368 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0370 (size: 0x20)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x0390 (size: 0xE0)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2;                        // 0x0470 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_1;                        // 0x0538 (size: 0xC8)
    FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend;                                  // 0x0600 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x06C8 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0790 (size: 0x28)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x07B8 (size: 0x48)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0800 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x0908 (size: 0x28)
    double snapshot_alpha;                                                            // 0x0930 (size: 0x8)

    void AnimGraph(FPoseLink AnimationPose, FPoseLink PhysicsPose, FPoseLink PhysicsSnapShotPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AU_BODY_PhysicsSnapshotBlendLayer_AnimGraphNode_BlendListByBool_6D78977A4A3A345C50734ABFB59B55FF();
    void ExecuteUbergraph_ABP_AU_BODY_PhysicsSnapshotBlendLayer(int32 EntryPoint);
}; // Size: 0x938

#endif
