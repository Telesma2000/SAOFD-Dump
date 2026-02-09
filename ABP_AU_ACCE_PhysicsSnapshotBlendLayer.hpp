#ifndef UE4SS_SDK_ABP_AU_ACCE_PhysicsSnapshotBlendLayer_HPP
#define UE4SS_SDK_ABP_AU_ACCE_PhysicsSnapshotBlendLayer_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_28;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_29;                                                          // 0x000C (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_30;                                         // 0x0018 (size: 0x20)
    class UBlendProfile* __BlendProfile_31;                                           // 0x0038 (size: 0x8)
    class UCurveFloat* __CurveFloat_32;                                               // 0x0040 (size: 0x8)
    bool __BoolProperty_33;                                                           // 0x0048 (size: 0x1)
    EAlphaBlendOption __EnumProperty_34;                                              // 0x0049 (size: 0x1)
    EBlendListTransitionType __EnumProperty_35;                                       // 0x004A (size: 0x1)
    TArray<float> __ArrayProperty_36;                                                 // 0x0050 (size: 0x10)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AU_ACCE_PhysicsSnapshotBlendLayer_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x0358 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x0360 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x0368 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0370 (size: 0x20)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x0390 (size: 0xE0)
    FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend;                                  // 0x0470 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0538 (size: 0x28)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2;                        // 0x0560 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_1;                        // 0x0628 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x06F0 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x07B8 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x08C0 (size: 0x28)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x08E8 (size: 0x48)
    double snapshot_alpha;                                                            // 0x0930 (size: 0x8)

    void AnimGraph(FPoseLink AnimationPose, FPoseLink PhysicsPose, FPoseLink PhysicsSnapShotPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AU_ACCE_PhysicsSnapshotBlendLayer_AnimGraphNode_BlendListByBool_5B29A6A9479BD6116447799A59E5980A();
    void ExecuteUbergraph_ABP_AU_ACCE_PhysicsSnapshotBlendLayer(int32 EntryPoint);
}; // Size: 0x938

#endif
