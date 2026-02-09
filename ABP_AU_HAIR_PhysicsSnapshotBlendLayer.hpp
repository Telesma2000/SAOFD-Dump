#ifndef UE4SS_SDK_ABP_AU_HAIR_PhysicsSnapshotBlendLayer_HPP
#define UE4SS_SDK_ABP_AU_HAIR_PhysicsSnapshotBlendLayer_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_28;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_29;                                                          // 0x000C (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_30;                                         // 0x0018 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0038 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00B8 (size: 0x18)

}; // Size: 0xD0

class UABP_AU_HAIR_PhysicsSnapshotBlendLayer_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x0358 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x0360 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0368 (size: 0x20)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x0388 (size: 0xE0)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2;                        // 0x0468 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_1;                        // 0x0530 (size: 0xC8)
    FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend;                                  // 0x05F8 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x06C0 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0788 (size: 0x28)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x07B0 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x08B8 (size: 0x28)
    FAnimNode_BlendBoneByChannel AnimGraphNode_BlendBoneByChannel;                    // 0x08E0 (size: 0x68)
    double snapshot_alpha;                                                            // 0x0948 (size: 0x8)

    void AnimGraph(FPoseLink AnimationPose, FPoseLink PhysicsPose, FPoseLink PhysicsSnapShotPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AU_HAIR_PhysicsSnapshotBlendLayer(int32 EntryPoint);
}; // Size: 0x950

#endif
