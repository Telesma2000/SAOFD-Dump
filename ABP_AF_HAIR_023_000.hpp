#ifndef UE4SS_SDK_ABP_AF_HAIR_023_000_HPP
#define UE4SS_SDK_ABP_AF_HAIR_023_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_88;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_89;                                                          // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_90;                                           // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_91;                                               // 0x0020 (size: 0x8)
    bool __BoolProperty_92;                                                           // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_93;                                              // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_94;                                       // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_95;                                                 // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_96;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_HAIR_023_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x0620 (size: 0x20)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x0640 (size: 0xB8)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x06F8 (size: 0x20)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x0718 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x0760 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0780 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x07A0 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0868 (size: 0x108)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x0970 (size: 0x90)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x0A00 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x0A28 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8;                            // 0x0A50 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7;                            // 0x13E0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6;                            // 0x1D70 (size: 0x990)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x2700 (size: 0x48)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x2748 (size: 0x28)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x2770 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x2790 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x27B0 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x27E0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x3170 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x3B00 (size: 0x990)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x4490 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x45B8 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x46E0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x5070 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x5A00 (size: 0x990)
    double __CustomProperty_snapshot_alpha_383126744F648EDD52CAC2A8C63E1F83;          // 0x6390 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AF_HAIR_023_000(int32 EntryPoint);
}; // Size: 0x6398

#endif
