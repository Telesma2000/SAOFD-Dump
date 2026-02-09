#ifndef UE4SS_SDK_ABP_HumanHair_HPP
#define UE4SS_SDK_ABP_HumanHair_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_28;                                                          // 0x0004 (size: 0x8)
    bool __BoolProperty_29;                                                           // 0x000C (size: 0x1)
    float __FloatProperty_30;                                                         // 0x0010 (size: 0x4)
    FInputScaleBiasClampConstants __StructProperty_31;                                // 0x0014 (size: 0x2C)
    float __FloatProperty_32;                                                         // 0x0040 (size: 0x4)
    bool __BoolProperty_33;                                                           // 0x0044 (size: 0x1)
    EAnimSyncMethod __EnumProperty_34;                                                // 0x0045 (size: 0x1)
    TEnumAsByte<EAnimGroupRole::Type> __ByteProperty_35;                              // 0x0046 (size: 0x1)
    FName __NameProperty_36;                                                          // 0x0048 (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_37;                                         // 0x0050 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0070 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00F0 (size: 0x18)

}; // Size: 0x108

class UABP_HumanHair_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05E8 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x05F8 (size: 0x20)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0618 (size: 0x48)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive;                              // 0x0660 (size: 0xC8)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x0728 (size: 0xE0)
    FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh;                        // 0x0808 (size: 0x1D8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x09E0 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0AE8 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x0B10 (size: 0x28)
    FAnimNode_Slot AnimGraphNode_Slot;                                                // 0x0B38 (size: 0x48)
    class UAnimSequenceBase* RTDHairAnim;                                             // 0x0B80 (size: 0x8)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HumanHair(int32 EntryPoint);
}; // Size: 0xB88

#endif
