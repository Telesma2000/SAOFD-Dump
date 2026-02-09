#ifndef UE4SS_SDK_BP_OptionAgent_HPP
#define UE4SS_SDK_BP_OptionAgent_HPP

class ABP_OptionAgent_C : public ASGOptionAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x04B0 (size: 0x8)

    void GetRootTabFromIndex(int32 Index, ESGOptionCategory& Category);
    ESGOptionCategory GetOptionRootTab();
    void PostBeginPlay();
    void OnChangeTabIndex(ESGOptionCategory Category);
    void ExecuteUbergraph_BP_OptionAgent(int32 EntryPoint);
}; // Size: 0x4B8

#endif
