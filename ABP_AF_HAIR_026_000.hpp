#ifndef UE4SS_SDK_ABP_AF_HAIR_026_000_HPP
#define UE4SS_SDK_ABP_AF_HAIR_026_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_115;                                                         // 0x0004 (size: 0x8)
    FName __NameProperty_116;                                                         // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_117;                                          // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_118;                                              // 0x0020 (size: 0x8)
    bool __BoolProperty_119;                                                          // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_120;                                             // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_121;                                      // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_122;                                                // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_123;                                        // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_HAIR_026_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x0620 (size: 0x48)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x0668 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14;                           // 0x0690 (size: 0x990)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x1020 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x1040 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13;                           // 0x1060 (size: 0x990)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x19F0 (size: 0x20)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x1A10 (size: 0x108)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12;                           // 0x1B20 (size: 0x990)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x24B0 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x2578 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x25A0 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11;                           // 0x25D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10;                           // 0x2F60 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9;                            // 0x38F0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8;                            // 0x4280 (size: 0x990)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x4C10 (size: 0x28)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x4C38 (size: 0x90)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x4CC8 (size: 0xB8)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_4;                                  // 0x4D80 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3;                                  // 0x4EA8 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2;                                  // 0x4FD0 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x50F8 (size: 0x128)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x5220 (size: 0x48)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7;                            // 0x5270 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6;                            // 0x5C00 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x6590 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x6F20 (size: 0x990)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x78B0 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x78D0 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x78F0 (size: 0x28)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x7918 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x7A40 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x83D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x8D60 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x96F0 (size: 0x990)
    double __CustomProperty_snapshot_alpha_847E69934A464C2F7BE46FB7A2322E67;          // 0xA080 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_026_000_AnimGraphNode_ModifyBone_578419AA4A94C16E356DB9B9299EA146();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_026_000_AnimGraphNode_ModifyBone_F40136F44C9BD15808068FA87D1642C1();
    void ExecuteUbergraph_ABP_AF_HAIR_026_000(int32 EntryPoint);
}; // Size: 0xA088

#endif
