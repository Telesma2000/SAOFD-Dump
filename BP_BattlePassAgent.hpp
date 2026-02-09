#ifndef UE4SS_SDK_BP_BattlePassAgent_HPP
#define UE4SS_SDK_BP_BattlePassAgent_HPP

class ABP_BattlePassAgent_C : public ASGBattlePassAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05C8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x05D0 (size: 0x8)
    class USGCharacterUIAsset* CharacterUIAsset;                                      // 0x05D8 (size: 0x8)

    void SetupPreviewAnimation(int32 Index);
    class USGBattlePassRewardWidget* GetBattlePassRewardWidget();
    class USGBattlePassBaseWidget* GetBattlePassWidget();
    class USGBattlePassChallengeWidget* GetChallengeWidget();
    void PostBeginPlay();
    void OnClickedChangeButton(int32 Index);
    void OnSetMode(ESGBattlePassMode Mode);
    void OnClickedChangeTabButton();
    void OnChangeCursorBattlePassReward(FSGBattlePassRewardData data);
    void OnUpdatePreviewCharacter(EVGCharaUnique uid);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnDragPreviewImageInfomation(FVector2D difference);
    void OnDragPreviewImageAbout(FVector2D difference);
    void SetupPreviewInfomation(FString ID, const FText& Name, ESGBattlePassRewardItemType Type, EVGWeaponDivision division, EVGAvatarItemGender gende, EVGItemRarity Rarity, int32 Num);
    void OnClickedRewardItem(FSGBattlePassRewardData data);
    void OnToggleModeTab();
    void OnClickedModeTab(int32 Index);
    void OnBeginLoadPreviewCharacter(int32 Index);
    void OnUpdateRewardInfo(int32 current_level, int32 current_exp, int32 max_exp);
    void ExecuteUbergraph_BP_BattlePassAgent(int32 EntryPoint);
}; // Size: 0x5E0

#endif
