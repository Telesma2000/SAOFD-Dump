#ifndef UE4SS_SDK_ABP_HumanFace_00_HPP
#define UE4SS_SDK_ABP_HumanFace_00_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_187;                                                         // 0x0004 (size: 0x8)
    float __FloatProperty_188;                                                        // 0x000C (size: 0x4)
    FName __NameProperty_189;                                                         // 0x0010 (size: 0x8)
    bool __BoolProperty_190;                                                          // 0x0018 (size: 0x1)
    float __FloatProperty_191;                                                        // 0x001C (size: 0x4)
    FInputScaleBiasClampConstants __StructProperty_192;                               // 0x0020 (size: 0x2C)
    float __FloatProperty_193;                                                        // 0x004C (size: 0x4)
    bool __BoolProperty_194;                                                          // 0x0050 (size: 0x1)
    EAnimSyncMethod __EnumProperty_195;                                               // 0x0051 (size: 0x1)
    TEnumAsByte<EAnimGroupRole::Type> __ByteProperty_196;                             // 0x0052 (size: 0x1)
    FName __NameProperty_197;                                                         // 0x0054 (size: 0x8)
    int32 __IntProperty_198;                                                          // 0x005C (size: 0x4)
    FName __NameProperty_199;                                                         // 0x0060 (size: 0x8)
    FName __NameProperty_200;                                                         // 0x0068 (size: 0x8)
    int32 __IntProperty_201;                                                          // 0x0070 (size: 0x4)
    FAnimNodeFunctionRef __StructProperty_202;                                        // 0x0078 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x0098 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x0118 (size: 0x18)

}; // Size: 0x130

class UABP_HumanFace_00_C : public UVGFacialAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C0 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x04C8 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x04D0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root_1;                                              // 0x04D8 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x04F8 (size: 0xC8)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_7;                          // 0x05C0 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x0608 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0650 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x0698 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x06E0 (size: 0x48)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive_5;                            // 0x0728 (size: 0xC8)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive_4;                            // 0x07F0 (size: 0xC8)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive_3;                            // 0x08B8 (size: 0xC8)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive_2;                            // 0x0980 (size: 0xC8)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive_1;                            // 0x0A48 (size: 0xC8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0B10 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x0B30 (size: 0x128)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0C58 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0C78 (size: 0x20)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_2;                      // 0x0C98 (size: 0xE0)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x0D78 (size: 0x108)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0E80 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0EC8 (size: 0x48)
    FAnimNode_Slot AnimGraphNode_Slot_4;                                              // 0x0F10 (size: 0x48)
    FAnimNode_Slot AnimGraphNode_Slot_3;                                              // 0x0F58 (size: 0x48)
    FAnimNode_Slot AnimGraphNode_Slot_2;                                              // 0x0FA0 (size: 0x48)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x0FE8 (size: 0x28)
    FAnimNode_Slot AnimGraphNode_Slot_1;                                              // 0x1010 (size: 0x48)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x1058 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x1080 (size: 0x28)
    FAnimNode_LinkedAnimLayer AnimGraphNode_LinkedAnimLayer;                          // 0x10A8 (size: 0xC8)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x1170 (size: 0x48)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive;                              // 0x11B8 (size: 0xC8)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_1;                      // 0x1280 (size: 0xE0)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1360 (size: 0x28)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x1388 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x13A8 (size: 0x28)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x13D0 (size: 0x20)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x13F0 (size: 0xC8)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x14B8 (size: 0xE0)
    FAnimNode_Slot AnimGraphNode_Slot;                                                // 0x1598 (size: 0x48)
    double O_Power;                                                                   // 0x15E0 (size: 0x8)
    double E_Power;                                                                   // 0x15E8 (size: 0x8)
    double U_Power;                                                                   // 0x15F0 (size: 0x8)
    double I_Power;                                                                   // 0x15F8 (size: 0x8)
    double A_Power;                                                                   // 0x1600 (size: 0x8)
    double __CustomProperty_O_Power_FBB12CAA4DEC92DF7B774F9F3BA793B1;                 // 0x1608 (size: 0x8)
    double __CustomProperty_E_Power_FBB12CAA4DEC92DF7B774F9F3BA793B1;                 // 0x1610 (size: 0x8)
    double __CustomProperty_U_Power_FBB12CAA4DEC92DF7B774F9F3BA793B1;                 // 0x1618 (size: 0x8)
    double __CustomProperty_I_Power_FBB12CAA4DEC92DF7B774F9F3BA793B1;                 // 0x1620 (size: 0x8)
    double __CustomProperty_A_Power_FBB12CAA4DEC92DF7B774F9F3BA793B1;                 // 0x1628 (size: 0x8)
    double BlinkInterval;                                                             // 0x1630 (size: 0x8)
    double BlinkElapsed;                                                              // 0x1638 (size: 0x8)
    double BaseBlinkInterval;                                                         // 0x1640 (size: 0x8)
    double RipSyncRate;                                                               // 0x1648 (size: 0x8)
    class UAnimSequenceBase* DefaultAnimSequence;                                     // 0x1650 (size: 0x8)
    class UAnimSequenceBase* RipSyncBaseAnim;                                         // 0x1658 (size: 0x8)

    void RipSyncPose(FPoseLink InPose, double A_Power, double I_Power, double U_Power, double E_Power, double O_Power, FPoseLink& RipSyncPose);
    void AnimGraph(FPoseLink& AnimGraph);
    void SetBlinkInterval();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HumanFace_00_AnimGraphNode_LinkedAnimLayer_FBB12CAA4DEC92DF7B774F9F3BA793B1();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void SetDefaultAnimation(class UAnimSequence* Sequence);
    void BlueprintInitializeAnimation();
    void ExecuteUbergraph_ABP_HumanFace_00(int32 EntryPoint);
}; // Size: 0x1660

#endif
