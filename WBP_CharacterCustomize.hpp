#ifndef UE4SS_SDK_WBP_CharacterCustomize_HPP
#define UE4SS_SDK_WBP_CharacterCustomize_HPP

class UWBP_CharacterCustomize_C : public USGCharacterCustomizeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    class UWidgetAnimation* AnimCharacterImageRight;                                  // 0x02D0 (size: 0x8)
    class UWidgetAnimation* AnimCharacterImageCenter;                                 // 0x02D8 (size: 0x8)
    class UBorder* Border_TextShadow;                                                 // 0x02E0 (size: 0x8)
    class UOverlay* OVL_RemainTime;                                                   // 0x02E8 (size: 0x8)
    class UWB_CharacterCustomizeRootTab_C* RootTab;                                   // 0x02F0 (size: 0x8)
    class UTextBlock* TXT_CharaName;                                                  // 0x02F8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_GameMode;                                         // 0x0300 (size: 0x8)
    class UVGTextBlock* VGTextBlock_SubGameMode;                                      // 0x0308 (size: 0x8)
    class UVGTextBlock* VGTXT_RemainTime;                                             // 0x0310 (size: 0x8)
    class UWBP_CharacterIconTab_C* WBP_CharacterIconTab;                              // 0x0318 (size: 0x8)
    class UWBP_CharacterPreview_C* WBP_CharacterPreview;                              // 0x0320 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0328 (size: 0x8)
    class UButton* Button;                                                            // 0x0330 (size: 0x8)
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x0338 (size: 0x8)
    bool is_character_visible;                                                        // 0x0340 (size: 0x1)
    class USGCharacterHomeEmoteAnimationDataList* emoteAnimationData;                 // 0x0348 (size: 0x8)
    bool isEmotePlay;                                                                 // 0x0350 (size: 0x1)
    int32 Emote Id;                                                                   // 0x0354 (size: 0x4)
    int32 gender;                                                                     // 0x0358 (size: 0x4)
    class UDataTable* DT_UIQuestGame;                                                 // 0x0360 (size: 0x8)

    void IsHighLevelCoop(bool& IsHighLevel);
    void IsHighLevelBossRaid(bool& IsHighLevel);
    void GetQuestTypeText(FText& QuestType);
    void SetQuestGameNameType();
    bool IsHoveredCharacterPreview();
    void PlayEmoteCharacterAnimation(int32 emote_id, int32 gender);
    void PlayChangeCharacterPositionAnimation(bool IsCenter);
    void Setup3DCharacterAnimation(int32 Index);
    void Construct();
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnChangeState(ESGMenuState PrevState, ESGMenuState NewState);
    void OnUpdateRemainTime(float RemainSec);
    void OnChangeCustomizeCharacter(EVGCharaUnique CharaUnique);
    void OnChangeCharacter(EVGCharaUnique NewParam);
    void OnVisible3DCharacter(bool IsVisible);
    void OnPlayEmote(int32 emote_id, int32 gender);
    void OnUpdateCharacterIconTab(const TArray<EVGCharaUnique>& CharaUniques);
    void OnChangeDisplayedCharacterIconTab(bool isDisplay);
    void OnChangeDisplayedWeponSkin(bool IsVisible);
    void OnVisible3DCharacterSkin(bool IsVisible);
    void OnReleasedLeftMouseButton();
    void CustomEvent(bool is_visible);
    void ExecuteUbergraph_WBP_CharacterCustomize(int32 EntryPoint);
}; // Size: 0x368

#endif
