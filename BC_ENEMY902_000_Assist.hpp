#ifndef UE4SS_SDK_BC_ENEMY902_000_Assist_HPP
#define UE4SS_SDK_BC_ENEMY902_000_Assist_HPP

class ABC_ENEMY902_000_Assist_C : public ASGAssistBattleCharacter
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x1800 (size: 0x8)
    class USGProjectileDataHolderComponent* SGProjectileDataHolder;                   // 0x1808 (size: 0x8)
    class UASC_ENEMY902_C* AssistSupportComponent;                                    // 0x1810 (size: 0x8)
    TArray<class UVGVfxSignalAsset*> WingVfxAsset;                                    // 0x1818 (size: 0x10)

    void CreateWingVfx();
    void DeleteWingVfx();
    void ReceivedMessage(FName Message);
    void OnPostFirstSpawnEvent();
    void OnReceivedMessageEvent(FName Message);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BC_ENEMY902_000_Assist(int32 EntryPoint);
}; // Size: 0x1828

#endif
