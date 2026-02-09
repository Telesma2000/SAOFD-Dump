#ifndef UE4SS_SDK_BP_CharacterCustomizeAgent_HPP
#define UE4SS_SDK_BP_CharacterCustomizeAgent_HPP

class ABP_CharacterCustomizeAgent_C : public ASGCharacterCustomizeAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0530 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0538 (size: 0x8)
    class USGCharacterUIAsset* UIAsset;                                               // 0x0540 (size: 0x8)
    class USGCharacterHomeEmoteAnimationDataList* EmoteAsset;                         // 0x0548 (size: 0x8)
    double EmoteLength;                                                               // 0x0550 (size: 0x8)

    void CheckPlayEmote(double DeltaTime);
    void PlayEmote(int32 Index);
    void PlayIdleAnimation(int32 Index);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void PostBeginPlay();
    void OnChangeRootTab(int32 TabIndex);
    void OnChangeCharacterPosition(bool IsCenter);
    void OnChangeEnableRootTab(bool IsEnable);
    void OnDragCursor(FVector2D difference);
    void OnFinishedSetupPreviewCharacter(int32 Index);
    void UpdateNewIconEquip(bool IsVisible);
    void UpdateNewIconSkin(bool IsVisible);
    void UpdateNewIconStamp(bool is_visible);
    void UpdateNewIconEmote(bool is_visible);
    void ExecuteUbergraph_BP_CharacterCustomizeAgent(int32 EntryPoint);
}; // Size: 0x558

#endif
