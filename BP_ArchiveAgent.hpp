#ifndef UE4SS_SDK_BP_ArchiveAgent_HPP
#define UE4SS_SDK_BP_ArchiveAgent_HPP

class ABP_ArchiveAgent_C : public ASGArchiveAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0520 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0528 (size: 0x8)

    ESGArchiveCategory GetArchiveRootTab();
    void Get Root Tab from Index(int32 Index, ESGArchiveCategory& Category);
    void OnChangeEnableRootTab(bool IsEnable);
    void PostBeginPlay();
    void OnChangeRootTab(int32 TabIndex);
    void OnBackTargetTab(ESGArchiveMode Mode);
    void ChangeRootTabEnabled(bool IsEnabled, ESGArchiveHistoryOfGameTitle game_title);
    void ChangeCurrentMemoryCrystal(int32 memory_crystal);
    void ChangeVisibilityMemoryCrystal(bool IsVisible);
    void ExecuteUbergraph_BP_ArchiveAgent(int32 EntryPoint);
}; // Size: 0x530

#endif
