#ifndef UE4SS_SDK_ABP_AF_BODY_001_000_HPP
#define UE4SS_SDK_ABP_AF_BODY_001_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_49;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_50;                                                          // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_51;                                           // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_52;                                               // 0x0020 (size: 0x8)
    bool __BoolProperty_53;                                                           // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_54;                                              // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_55;                                       // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_56;                                                 // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_57;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AF_BODY_001_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0620 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x06E8 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x07F0 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x0810 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x11A0 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x11C0 (size: 0x990)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x1B50 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x1B98 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x1BB8 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x1BD8 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1C00 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x1C28 (size: 0x28)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x1C50 (size: 0x420)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x2070 (size: 0xE0)
    FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend;                                  // 0x2150 (size: 0xC8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x2218 (size: 0x90)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AF_BODY_001_000(int32 EntryPoint);
}; // Size: 0x22A8

#endif
