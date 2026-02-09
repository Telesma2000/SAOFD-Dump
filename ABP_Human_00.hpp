#ifndef UE4SS_SDK_ABP_Human_00_HPP
#define UE4SS_SDK_ABP_Human_00_HPP

struct FAnimBlueprintGeneratedConstantData : public FAnimBlueprintConstantData
{
    FName __NameProperty_232;                                                         // 0x0004 (size: 0x8)
    FName __NameProperty_233;                                                         // 0x000C (size: 0x8)
    TArray<float> __ArrayProperty_234;                                                // 0x0018 (size: 0x10)
    TArray<int32> __ArrayProperty_235;                                                // 0x0028 (size: 0x10)
    class UBlendProfile* __BlendProfile_236;                                          // 0x0038 (size: 0x8)
    class UCurveFloat* __CurveFloat_237;                                              // 0x0040 (size: 0x8)
    EAlphaBlendOption __EnumProperty_238;                                             // 0x0048 (size: 0x1)
    EBlendListTransitionType __EnumProperty_239;                                      // 0x0049 (size: 0x1)
    TArray<int32> __ArrayProperty_240;                                                // 0x0050 (size: 0x10)
    EAnimSyncMethod __EnumProperty_241;                                               // 0x0060 (size: 0x1)
    FName __NameProperty_242;                                                         // 0x0064 (size: 0x8)
    FInputScaleBiasClampConstants __StructProperty_243;                               // 0x006C (size: 0x2C)
    float __FloatProperty_244;                                                        // 0x0098 (size: 0x4)
    float __FloatProperty_245;                                                        // 0x009C (size: 0x4)
    bool __BoolProperty_246;                                                          // 0x00A0 (size: 0x1)
    bool __BoolProperty_247;                                                          // 0x00A1 (size: 0x1)
    EAnimSyncMethod __EnumProperty_248;                                               // 0x00A2 (size: 0x1)
    TEnumAsByte<EAnimGroupRole::Type> __ByteProperty_249;                             // 0x00A3 (size: 0x1)
    FName __NameProperty_250;                                                         // 0x00A4 (size: 0x8)
    FName __NameProperty_251;                                                         // 0x00AC (size: 0x8)
    int32 __IntProperty_252;                                                          // 0x00B4 (size: 0x4)
    FAnimNodeFunctionRef __StructProperty_253;                                        // 0x00B8 (size: 0x20)
    FAnimSubsystem_PropertyAccess AnimBlueprintExtension_PropertyAccess;              // 0x00D8 (size: 0x80)
    FAnimSubsystem_Base AnimBlueprintExtension_Base;                                  // 0x0158 (size: 0x18)

}; // Size: 0x170

struct FAnimBlueprintGeneratedMutableData : public FAnimBlueprintMutableData
{
    bool __BoolProperty;                                                              // 0x0001 (size: 0x1)
    float __FloatProperty_0;                                                          // 0x0004 (size: 0x4)
    float __FloatProperty_1;                                                          // 0x0008 (size: 0x4)
    float __FloatProperty_2;                                                          // 0x000C (size: 0x4)
    float __FloatProperty_3;                                                          // 0x0010 (size: 0x4)
    TArray<float> __ArrayProperty_4;                                                  // 0x0018 (size: 0x10)
    uint8 __ByteProperty_5;                                                           // 0x0028 (size: 0x1)
    float __FloatProperty_6;                                                          // 0x002C (size: 0x4)
    float __FloatProperty_7;                                                          // 0x0030 (size: 0x4)
    bool __BoolProperty_8;                                                            // 0x0034 (size: 0x1)
    float __FloatProperty_9;                                                          // 0x0038 (size: 0x4)
    float __FloatProperty_10;                                                         // 0x003C (size: 0x4)
    float __FloatProperty_11;                                                         // 0x0040 (size: 0x4)
    bool __BoolProperty_12;                                                           // 0x0044 (size: 0x1)
    float __FloatProperty_13;                                                         // 0x0048 (size: 0x4)
    uint8 __ByteProperty_14;                                                          // 0x004C (size: 0x1)
    bool __BoolProperty_15;                                                           // 0x004D (size: 0x1)
    float __FloatProperty_16;                                                         // 0x0050 (size: 0x4)
    bool __BoolProperty_17;                                                           // 0x0054 (size: 0x1)
    float __FloatProperty_18;                                                         // 0x0058 (size: 0x4)
    bool __BoolProperty_19;                                                           // 0x005C (size: 0x1)
    float __FloatProperty_20;                                                         // 0x0060 (size: 0x4)
    float __FloatProperty_21;                                                         // 0x0064 (size: 0x4)
    float __FloatProperty_22;                                                         // 0x0068 (size: 0x4)
    float __FloatProperty_23;                                                         // 0x006C (size: 0x4)
    uint8 __ByteProperty_24;                                                          // 0x0070 (size: 0x1)
    TArray<float> __ArrayProperty_25;                                                 // 0x0078 (size: 0x10)
    uint8 __ByteProperty_26;                                                          // 0x0088 (size: 0x1)
    bool __BoolProperty_27;                                                           // 0x0089 (size: 0x1)
    float __FloatProperty_28;                                                         // 0x008C (size: 0x4)
    float __FloatProperty_29;                                                         // 0x0090 (size: 0x4)
    bool __BoolProperty_30;                                                           // 0x0094 (size: 0x1)
    float __FloatProperty_31;                                                         // 0x0098 (size: 0x4)
    float __FloatProperty_32;                                                         // 0x009C (size: 0x4)
    float __FloatProperty_33;                                                         // 0x00A0 (size: 0x4)

}; // Size: 0xA4

class UABP_Human_00_C : public UVGAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0970 (size: 0x8)
    FAnimBlueprintGeneratedMutableData __AnimBlueprintMutables;                       // 0x0978 (size: 0xA8)
    FAnimSubsystemInstance AnimBlueprintExtension_PropertyAccess;                     // 0x0A20 (size: 0x8)
    FAnimSubsystemInstance AnimBlueprintExtension_Base;                               // 0x0A28 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0A30 (size: 0x20)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3;                            // 0x0A50 (size: 0x28)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_2;                          // 0x0A78 (size: 0x108)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_1;                          // 0x0B80 (size: 0x108)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_3;                      // 0x0C88 (size: 0x70)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_8;                          // 0x0CF8 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum_3;                        // 0x0D40 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_7;                          // 0x0D88 (size: 0x48)
    FAnimNode_Slot AnimGraphNode_Slot_1;                                              // 0x0DD0 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x0E18 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_2;                      // 0x0E60 (size: 0x70)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0ED0 (size: 0x20)
    FAnimNode_StateMachine AnimGraphNode_StateMachine_1;                              // 0x0EF0 (size: 0xC8)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0FB8 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum_2;                        // 0x1000 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x1048 (size: 0x48)
    FVGAnimNode_ApplyMeshSpaceAdditivePerBone VDAnimGraphNode_ApplyMeshSpaceAdditivePerBone_1; // 0x1090 (size: 0x60)
    FVGAnimNode_ApplyMeshSpaceAdditivePerBone VDAnimGraphNode_ApplyMeshSpaceAdditivePerBone; // 0x10F0 (size: 0x60)
    FVGAnimNode_LayeredBoneBlendSelectable VDAnimGraphNode_LayeredBoneBlendSelectable; // 0x1150 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x1198 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1;                      // 0x11E0 (size: 0x70)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x1250 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum_1;                        // 0x1298 (size: 0x48)
    FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum;                          // 0x12E0 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x1328 (size: 0x48)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2;                            // 0x1370 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1398 (size: 0x28)
    FAnimNode_Slot AnimGraphNode_Slot;                                                // 0x13C0 (size: 0x48)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x1408 (size: 0x48)
    FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer;                        // 0x1450 (size: 0x70)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x14C0 (size: 0x20)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x14E0 (size: 0xC8)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x15A8 (size: 0x108)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x16B0 (size: 0x28)
    FVGAnimNode_ModifyMultiBones VDAnimGraphNode_ModifyMultiBones;                    // 0x16D8 (size: 0x30)
    FVGAnimNode_TwoBoneIK VDAnimGraphNode_TwoBoneIK_1;                                // 0x1710 (size: 0x330)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x1A40 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x1A60 (size: 0x20)
    FAnimNode_LookAt AnimGraphNode_LookAt;                                            // 0x1A80 (size: 0x250)
    FVGAnimNode_TwoBoneIK VDAnimGraphNode_TwoBoneIK;                                  // 0x1CD0 (size: 0x330)
    class UAnimSequenceBase* DefaultAnimSequence;                                     // 0x2000 (size: 0x8)
    double LookAtAlpha;                                                               // 0x2008 (size: 0x8)
    double UpdateLookAtMinAlpha;                                                      // 0x2010 (size: 0x8)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_C510F71841A62691B40AEF99D10FB42E();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_8D7768CD44B9FF8D6A0141B9BAD229ED();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendSpacePlayer_9043339A48C809547C45F89BA5B211C0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_4FDC70744ECF43B97DBA4C835AC52C2D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_VDAnimGraphNode_LayeredBoneBlendSelectable_D7195184417EF6A112F6A699EBAE4344();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_VDAnimGraphNode_ApplyMeshSpaceAdditivePerBone_0551886041635DEF2A05AF9228044400();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendSpacePlayer_1E4864234A237B4364B69AB92B314B84();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_VDAnimGraphNode_ApplyMeshSpaceAdditivePerBone_D35BA98F41D3C8467F787C8276947014();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_1FA90C6A4923C6E0AF9A06AB076A3915();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendListByEnum_D94719AE456C737CAC8220939E46913D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_1FAC581441456363F03C03B2BE272E87();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_VDAnimGraphNode_ModifyMultiBones_E7821B184A3FC1341502E69AA9D5F432();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_VDAnimGraphNode_TwoBoneIK_2C9A537948713B5D36A51383C1747BD0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_LookAt_1418F9DC49E429AB39CCB28AB2846AFC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendListByEnum_1B95B9CA402B1F6B4DE30BA15F2F5A24();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendListByEnum_AB33A9F14B6C552FEE8124A3AAC80392();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_9925B4BF49F79E7CDD61AE85439FCD5D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_09BE6B994A47825AC97C2AA8D75DC5CA();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendSpacePlayer_EDD7567B49251BAB0E9133AE3CC851AE();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendSpacePlayer_92DC541D45CBA1DEE3F687A687690946();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_703732B9430FC78B969090A4BE2CA9E2();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_SequencePlayer_A32206C74E175734264151938153F4BB();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Human_00_AnimGraphNode_BlendListByEnum_3323DFC64AE5DB5D04F3DF868FF436E9();
    void SetDefaultAnimation(class UAnimSequence* Sequence);
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void BlueprintPostEvaluateAnimation();
    void ExecuteUbergraph_ABP_Human_00(int32 EntryPoint);
}; // Size: 0x2018

#endif
