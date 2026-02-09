#ifndef UE4SS_SDK_ABP_AU_ACCE_002_001_HPP
#define UE4SS_SDK_ABP_AU_ACCE_002_001_HPP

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

class UABP_AU_ACCE_002_001_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0620 (size: 0x108)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0728 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0770 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0790 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x07B0 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x07D8 (size: 0x28)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0800 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0820 (size: 0x20)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x0840 (size: 0x90)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x08D0 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x0900 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x1290 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x1C20 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x25B0 (size: 0x990)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x2F40 (size: 0xC8)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x3008 (size: 0xB8)
    double __CustomProperty_snapshot_alpha_F00A0F1D43A102C1C1F4E69F7B465603;          // 0x30C0 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AU_ACCE_002_001(int32 EntryPoint);
}; // Size: 0x30C8

#endif
