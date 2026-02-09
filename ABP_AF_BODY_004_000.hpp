#ifndef UE4SS_SDK_ABP_AF_BODY_004_000_HPP
#define UE4SS_SDK_ABP_AF_BODY_004_000_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_73;                                                          // 0x0004 (size: 0x8)
    FName __NameProperty_74;                                                          // 0x000C (size: 0x8)
    class UBlendProfile* __BlendProfile_75;                                           // 0x0018 (size: 0x8)
    class UCurveFloat* __CurveFloat_76;                                               // 0x0020 (size: 0x8)
    bool __BoolProperty_77;                                                           // 0x0028 (size: 0x1)
    EAlphaBlendOption __EnumProperty_78;                                              // 0x0029 (size: 0x1)
    EBlendListTransitionType __EnumProperty_79;                                       // 0x002A (size: 0x1)
    TArray<float> __ArrayProperty_80;                                                 // 0x0030 (size: 0x10)
    FAnimNodeFunctionRef __StructProperty_81;                                         // 0x0040 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0060 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x00E0 (size: 0x18)

}; // Size: 0xF8

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    bool __BoolProperty_0;                                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

class UABP_AF_BODY_004_000_C : public USGPhysicsAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E0 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x05E8 (size: 0x3)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x05F0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x05F8 (size: 0x8)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0600 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x06C8 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_2;     // 0x07D0 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_2;                    // 0x07F0 (size: 0x420)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;     // 0x0C10 (size: 0x20)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_2;        // 0x0C30 (size: 0x710)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;                        // 0x1340 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_2;     // 0x1388 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;     // 0x13A8 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x13C8 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x13F0 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1418 (size: 0x28)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone_1;        // 0x1440 (size: 0x710)
    FSGAnimNode_AdjustPhysicsRootBone SDAnimGraphNode_AdjustPhysicsRootBone;          // 0x1B50 (size: 0x710)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x2260 (size: 0x28)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x2288 (size: 0xB8)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x2340 (size: 0x90)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics_1;                    // 0x23D0 (size: 0x420)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x27F0 (size: 0x20)
    FAnimNode_SPCRJointDynamics AnimGraphNode_SPCRJointDynamics;                      // 0x2810 (size: 0x420)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x2C30 (size: 0x48)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x2C78 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x2C98 (size: 0x20)
    double __CustomProperty_snapshot_alpha_364486D6476924C03813839F0EF38714;          // 0x2CB8 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void ExecuteUbergraph_ABP_AF_BODY_004_000(int32 EntryPoint);
}; // Size: 0x2CC0

#endif
