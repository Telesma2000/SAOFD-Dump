#ifndef UE4SS_SDK_BP_BattleResultAgent_HPP
#define UE4SS_SDK_BP_BattleResultAgent_HPP

class ABP_BattleResultAgent_C : public ASGBattleResultAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0548 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0550 (size: 0x8)

    void ToggleRankingTab(int32 Index);
    bool IsShowedRanking();
    void PostBeginPlay();
    void OnToggleRankTab(bool isRight);
    void OnChangeRankingTab(bool isLeft);
    void OnDragCursor(FVector2D difference);
    void OnSetupRecentlyPlayerWidget();
    void OnGotoNextResult();
    void OnClickToggleRankTab(int32 Index);
    void ExecuteUbergraph_BP_BattleResultAgent(int32 EntryPoint);
}; // Size: 0x558

#endif
