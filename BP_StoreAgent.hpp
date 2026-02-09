#ifndef UE4SS_SDK_BP_StoreAgent_HPP
#define UE4SS_SDK_BP_StoreAgent_HPP

class ABP_StoreAgent_C : public ASGStoreAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x07D8 (size: 0x8)
    class USGCharacterUIAsset* CharacterUIAsset;                                      // 0x07E0 (size: 0x8)
    class USGCharacterHomeEmoteAnimationDataList* EmoteAssest;                        // 0x07E8 (size: 0x8)
    double EmoteLength;                                                               // 0x07F0 (size: 0x8)

    void CheckPlayingEmote(double DeltaTime);
    void PlayEmote(int32 Index, bool& Success);
    void SetupPreviewAnimation(int32 Index);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnBeginLoadPreviewCharacter(int32 Index);
    void PostBeginPlay();
    void OnDragCursor(FVector2D difference);
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_StoreAgent(int32 EntryPoint);
}; // Size: 0x7F8

#endif
