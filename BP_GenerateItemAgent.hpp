#ifndef UE4SS_SDK_BP_GenerateItemAgent_HPP
#define UE4SS_SDK_BP_GenerateItemAgent_HPP

class ABP_GenerateItemAgent_C : public ASGGenerateItemAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05A8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x05B0 (size: 0x8)

    void PostBeginPlay();
    void OnDragCursor(FVector2D difference);
    void ExecuteUbergraph_BP_GenerateItemAgent(int32 EntryPoint);
}; // Size: 0x5B8

#endif
