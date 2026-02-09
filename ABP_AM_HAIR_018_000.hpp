#ifndef UE4SS_SDK_ABP_AM_HAIR_018_000_HPP
#define UE4SS_SDK_ABP_AM_HAIR_018_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_46;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_47;                                                          // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_48;                                           // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_49;                                               // 0x0020 (size: 0x8)
    bool __BoolProperty_50;                                                           // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_51;                                              // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_52;                                       // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_53;                                                 // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_54;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

class UABP_AM_HAIR_018_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x2)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0600 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0620 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x0640 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0FD0 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x0FF0 (size: 0x990)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x1980 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x19C8 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x19E8 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x1A08 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x1AD0 (size: 0x108)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x1BE0 (size: 0x990)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x2570 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x2598 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0x25C0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0x2F50 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0x38E0 (size: 0x990)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_AM_HAIR_018_000(int32 EntryPoint);
}; // Size: 0x4270

#endif
