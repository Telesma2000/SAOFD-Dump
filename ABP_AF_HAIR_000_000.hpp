#ifndef UE4SS_SDK_ABP_AF_HAIR_000_000_HPP
#define UE4SS_SDK_ABP_AF_HAIR_000_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_112;                                                         // 0x0004 (size: 0x8)
    FName __NameProperty_113;                                                         // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_114;                                          // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_115;                                              // 0x0020 (size: 0x8)
    bool __BoolProperty_116;                                                          // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_117;                                             // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_118;                                      // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_119;                                                // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_120;                                        // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_HAIR_000_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x0620 (size: 0x48)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x0668 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_6;                                  // 0x0688 (size: 0x128)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x07B0 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11;                           // 0x07D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10;                           // 0x1160 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x1AF0 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_5;                                  // 0x1B10 (size: 0x128)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x1C38 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x1C58 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x1D20 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x1E28 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x1E50 (size: 0x28)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x1E78 (size: 0x48)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9;                            // 0x1EC0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8;                            // 0x2850 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7;                            // 0x31E0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6;                            // 0x3B70 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x4500 (size: 0x990)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x4E90 (size: 0x28)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x4EB8 (size: 0x90)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x4F48 (size: 0xB8)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_4;                                  // 0x5000 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x5130 (size: 0x990)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3;                                  // 0x5AC0 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2;                                  // 0x5BE8 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x5D10 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x5E40 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x67D0 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x7160 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x7180 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x71A0 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x71D0 (size: 0x990)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x7B60 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x7C90 (size: 0x990)
    double __CustomProperty_snapshot_alpha_E877B711406DD3552604089CBC334018;          // 0x8620 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_000_000_AnimGraphNode_ModifyBone_90C57C9F4882991413C6379A92B1F884();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_000_000_AnimGraphNode_ModifyBone_EFEA4E114D7156359765D4B8DC339387();
    void ExecuteUbergraph_ABP_AF_HAIR_000_000(int32 EntryPoint);
}; // Size: 0x8628

#endif
