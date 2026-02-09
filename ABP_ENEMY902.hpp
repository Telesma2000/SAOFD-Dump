#ifndef UE4SS_SDK_ABP_ENEMY902_HPP
#define UE4SS_SDK_ABP_ENEMY902_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_90;                                                          // 0x0004 (size: 0x8)
    TArray<int32> __ArrayProperty_91;                                                 // 0x0010 (size: 0x10)
    FInputScaleBiasClampConstants __StructProperty_92;                                // 0x0020 (size: 0x2C)
    float __FloatProperty_93;                                                         // 0x004C (size: 0x4)
    bool __BoolProperty_94;                                                           // 0x0050 (size: 0x1)
    float __FloatProperty_95;                                                         // 0x0054 (size: 0x4)
    EAnimSyncMethod __EnumProperty_96;                                                // 0x0058 (size: 0x1)
    TEnumAsByte<EAnimGroupRole::Type> __ByteProperty_97;                              // 0x0059 (size: 0x1)
    FName __NameProperty_98;                                                          // 0x005C (size: 0x8)
    FName __NameProperty_99;                                                          // 0x0064 (size: 0x8)
    int32 __IntProperty_100;                                                          // 0x006C (size: 0x4)
    FAnimNodeFunctionRef __StructProperty_101;                                        // 0x0070 (size: 0x20)
    class UBlendProfile* __BlendProfile_102;                                          // 0x0090 (size: 0x8)
    class UCurveFloat* __CurveFloat_103;                                              // 0x0098 (size: 0x8)
    bool __BoolProperty_104;                                                          // 0x00A0 (size: 0x1)
    EAlphaBlendOption __EnumProperty_105;                                             // 0x00A1 (size: 0x1)
    EBlendListTransitionType __EnumProperty_106;                                      // 0x00A2 (size: 0x1)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x00A8 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x0128 (size: 0x18)

}; // Size: 0x140

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    float __FloatProperty_0;                                                          // 0x0004 (size: 0x4)
    float __FloatProperty_1;                                                          // 0x0008 (size: 0x4)
    TArray<float> __ArrayProperty_2;                                                  // 0x0010 (size: 0x10)
    uint8 __ByteProperty_3;                                                           // 0x0020 (size: 0x1)
    bool __BoolProperty_4;                                                            // 0x0021 (size: 0x1)
    float __FloatProperty_5;                                                          // 0x0024 (size: 0x4)
    float __FloatProperty_6;                                                          // 0x0028 (size: 0x4)
    TArray<float> __ArrayProperty_7;                                                  // 0x0030 (size: 0x10)
    bool __BoolProperty_8;                                                            // 0x0040 (size: 0x1)

}; // Size: 0x41

class UABP_ENEMY902_C : public USGAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0980 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x0988 (size: 0x48)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x09D0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x09D8 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x09E0 (size: 0x20)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0A00 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1;                      // 0x0A48 (size: 0x70)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0AB8 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum;                          // 0x0B00 (size: 0x48)
    FAnimNode_Slot AnimGraphNode_Slot;                                                // 0x0B48 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0B90 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer;                        // 0x0BD8 (size: 0x70)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0C48 (size: 0x20)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0C68 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0D30 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x0E38 (size: 0x28)
    FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot;                                // 0x0E60 (size: 0x90)
    FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend;                                  // 0x0EF0 (size: 0xC8)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x0FB8 (size: 0x28)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0FE0 (size: 0x48)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_SequencePlayer_9621D32D4573F6BB788A47A49A175AB9();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_BlendSpacePlayer_C1219E904FB5E75D01A9DD81864784B8();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_PoseSnapshot_28F7FDFF4426356DBBDF96A31E835F7B();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_TwoWayBlend_34F8B9744D9EA0455106F2A60246691A();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_BlendListByBool_1CC093F2448ADB69877AAF9B6AFA03BC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_BlendListByEnum_F949E08A4A2C81095974A88C1F454580();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_SequencePlayer_D9673B3C48757AA465AF82A0BBBBB5B0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY902_AnimGraphNode_BlendSpacePlayer_39780482454F6C45F24A4AB20370DD36();
    void ExecuteUbergraph_ABP_ENEMY902(int32 EntryPoint);
}; // Size: 0x1028

#endif
