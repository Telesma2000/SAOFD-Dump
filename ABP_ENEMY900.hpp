#ifndef UE4SS_SDK_ABP_ENEMY900_HPP
#define UE4SS_SDK_ABP_ENEMY900_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_73;                                                          // 0x0004 (size: 0x8)
    class UBlendProfile* __BlendProfile_74;                                           // 0x0010 (size: 0x8)
    class UCurveFloat* __CurveFloat_75;                                               // 0x0018 (size: 0x8)
    EAlphaBlendOption __EnumProperty_76;                                              // 0x0020 (size: 0x1)
    EBlendListTransitionType __EnumProperty_77;                                       // 0x0021 (size: 0x1)
    TArray<int32> __ArrayProperty_78;                                                 // 0x0028 (size: 0x10)
    FInputScaleBiasClampConstants __StructProperty_79;                                // 0x0038 (size: 0x2C)
    float __FloatProperty_80;                                                         // 0x0064 (size: 0x4)
    bool __BoolProperty_81;                                                           // 0x0068 (size: 0x1)
    float __FloatProperty_82;                                                         // 0x006C (size: 0x4)
    bool __BoolProperty_83;                                                           // 0x0070 (size: 0x1)
    EAnimSyncMethod __EnumProperty_84;                                                // 0x0071 (size: 0x1)
    TEnumAsByte<EAnimGroupRole::Type> __ByteProperty_85;                              // 0x0072 (size: 0x1)
    FName __NameProperty_86;                                                          // 0x0074 (size: 0x8)
    FName __NameProperty_87;                                                          // 0x007C (size: 0x8)
    int32 __IntProperty_88;                                                           // 0x0084 (size: 0x4)
    FAnimNodeFunctionRef __StructProperty_89;                                         // 0x0088 (size: 0x20)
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

}; // Size: 0x2C

class UABP_ENEMY900_C : public UVGAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0970 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x0978 (size: 0x30)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x09A8 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x09B0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x09B8 (size: 0x20)
    FAnimNode_Slot AnimGraphNode_Slot;                                                // 0x09D8 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0A20 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1;                      // 0x0A68 (size: 0x70)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0AD8 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum;                          // 0x0B20 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0B68 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer;                        // 0x0BB0 (size: 0x70)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0C20 (size: 0x20)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0C40 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0D08 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x0E10 (size: 0x28)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY900_AnimGraphNode_BlendListByEnum_1437776243B098BE5334C980E0806E27();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY900_AnimGraphNode_SequencePlayer_4EB6562C4AB7B734E189448AB3C161BA();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY900_AnimGraphNode_BlendSpacePlayer_79B782DB4CEF6B67B36BFD922CED3FF4();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY900_AnimGraphNode_SequencePlayer_2B7ED21E4EA5290289C8EFB966882CA3();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_ENEMY900_AnimGraphNode_BlendSpacePlayer_DFBDEFAB40A8A7070E486A9AAAE59D8B();
    void ExecuteUbergraph_ABP_ENEMY900(int32 EntryPoint);
}; // Size: 0xE38

#endif
