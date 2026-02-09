#ifndef UE4SS_SDK_ABP_AF_HAIR_005_001_HPP
#define UE4SS_SDK_ABP_AF_HAIR_005_001_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_130;                                                         // 0x0004 (size: 0x8)
    FName __NameProperty_131;                                                         // 0x000C (size: 0x8)
    FAnimNodeFunctionRef __StructProperty_132;                                        // 0x0018 (size: 0x20)
    class UBlendProfile* __BlendProfile_133;                                          // 0x0038 (size: 0x8)
    class UCurveFloat* __CurveFloat_134;                                              // 0x0040 (size: 0x8)
    bool __BoolProperty_135;                                                          // 0x0048 (size: 0x1)
    EAlphaBlendOption __EnumProperty_136;                                             // 0x0049 (size: 0x1)
    EBlendListTransitionType __EnumProperty_137;                                      // 0x004A (size: 0x1)
    TArray<float> __ArrayProperty_138;                                                // 0x0050 (size: 0x10)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_HAIR_005_001_C : public USGPhysicsAnimInstance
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
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x07D0 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_5;                                  // 0x07F0 (size: 0x128)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x0918 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_17;                           // 0x0940 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_16;                           // 0x12D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_15;                           // 0x1C60 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14;                           // 0x25F0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13;                           // 0x2F80 (size: 0x990)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x3910 (size: 0x108)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12;                           // 0x3A20 (size: 0x990)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x43B0 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x4478 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x44A0 (size: 0x28)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11;                           // 0x44D0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10;                           // 0x4E60 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9;                            // 0x57F0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8;                            // 0x6180 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7;                            // 0x6B10 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6;                            // 0x74A0 (size: 0x990)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x7E30 (size: 0x28)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x7E58 (size: 0x90)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x7EE8 (size: 0xB8)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_4;                                  // 0x7FA0 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3;                                  // 0x80C8 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2;                                  // 0x81F0 (size: 0x128)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x8318 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5;                            // 0x8440 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4;                            // 0x8DD0 (size: 0x990)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x9760 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x9780 (size: 0x20)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3;                            // 0x97A0 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2;                            // 0xA130 (size: 0x990)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1;                            // 0xAAC0 (size: 0x990)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0xB450 (size: 0x28)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0xB478 (size: 0x128)
    FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics;                              // 0xB5A0 (size: 0x990)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0xBF30 (size: 0x48)
    double __CustomProperty_snapshot_alpha_130AF973479F41DE8E2649AD801457CE;          // 0xBF78 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_005_001_AnimGraphNode_ModifyBone_851DB9894BEACDC6F6A7F0BB715492F9();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AF_HAIR_005_001_AnimGraphNode_ModifyBone_7C60C43F4AC8EA07DDACD4A2E069E70B();
    void ExecuteUbergraph_ABP_AF_HAIR_005_001(int32 EntryPoint);
}; // Size: 0xBF80

#endif
