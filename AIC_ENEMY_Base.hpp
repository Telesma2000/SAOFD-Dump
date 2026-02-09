#ifndef UE4SS_SDK_AIC_ENEMY_Base_HPP
#define UE4SS_SDK_AIC_ENEMY_Base_HPP

class AAIC_ENEMY_Base_C : public AAIC_Battle_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)
    FSStruct_EnemyAI_ActionParam CurrentActionParam;                                  // 0x0678 (size: 0x38)

    void DrawDebugHateList();
    void GetActionComponent(bool& Success, class UVGActionComponent*& actionComponent);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_AIC_ENEMY_Base(int32 EntryPoint);
}; // Size: 0x6B0

#endif
