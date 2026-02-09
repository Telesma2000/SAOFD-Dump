#ifndef UE4SS_SDK_WBP_CharacterSelect_HPP
#define UE4SS_SDK_WBP_CharacterSelect_HPP

class UWBP_CharacterSelect_C : public USGCharacterSelectWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0588 (size: 0x8)
    class UWidgetAnimation* Anim_Voice_Out;                                           // 0x0590 (size: 0x8)
    class UWidgetAnimation* Anim_Voice_In;                                            // 0x0598 (size: 0x8)
    class UWidgetAnimation* CharacterIconPos_Quest;                                   // 0x05A0 (size: 0x8)
    class UWidgetAnimation* CharacterIconPos_Home;                                    // 0x05A8 (size: 0x8)
    class UWidgetAnimation* OutOtherPartyInfo_R;                                      // 0x05B0 (size: 0x8)
    class UWidgetAnimation* InOtherPartyInfoR;                                        // 0x05B8 (size: 0x8)
    class UWidgetAnimation* OutOtherPartyInfo_L;                                      // 0x05C0 (size: 0x8)
    class UWidgetAnimation* InOtherPartyInfo_L;                                       // 0x05C8 (size: 0x8)
    class UBorder* Border_GameMode;                                                   // 0x05D0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Fighter;                                      // 0x05D8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Mage;                                         // 0x05E0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Ranger;                                       // 0x05E8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RemainTime;                                   // 0x05F0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Rogue;                                        // 0x05F8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_SelectPlayer;                                 // 0x0600 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Support;                                      // 0x0608 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Tank;                                         // 0x0610 (size: 0x8)
    class UImage* Image_PartyCharacter;                                               // 0x0618 (size: 0x8)
    class UImage* Image_RemainTime_Base;                                              // 0x0620 (size: 0x8)
    class UImage* IMG_Line_Party;                                                     // 0x0628 (size: 0x8)
    class UOverlay* Overlay_Clear;                                                    // 0x0630 (size: 0x8)
    class UBorder* Release_WindowFrame;                                               // 0x0638 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_Announce;                                 // 0x0640 (size: 0x8)
    class UTextBlock* Text_CharaName;                                                 // 0x0648 (size: 0x8)
    class UTextBlock* Text_RankNum;                                                   // 0x0650 (size: 0x8)
    class UTextBlock* TextBlock_CharacterPrice;                                       // 0x0658 (size: 0x8)
    class UTextBlock* TextBlock_Role;                                                 // 0x0660 (size: 0x8)
    class UTextBlock* TXT_VoiceText;                                                  // 0x0668 (size: 0x8)
    class UVerticalBox* VerticalBox_OtherPartyList;                                   // 0x0670 (size: 0x8)
    class UVGTextBlock* VGTextBlock_GameMode;                                         // 0x0678 (size: 0x8)
    class UVGTextBlock* VGTextBlock_RemainTime;                                       // 0x0680 (size: 0x8)
    class UVGTextBlock* VGTextBlock_SelfPartyName;                                    // 0x0688 (size: 0x8)
    class UVGTextBlock* VGTextBlock_SubGameMode;                                      // 0x0690 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Tier;                                             // 0x0698 (size: 0x8)
    class UWBP_CharacterInformation_C* WBP_CharacterInformation_0;                    // 0x06A0 (size: 0x8)
    class UWBP_CharacterSelectOtherPartyInfo_C* WBP_CharacterSelectOtherPartyInfo;    // 0x06A8 (size: 0x8)
    class UWBP_CharacterSelectOtherPartyInfo_C* WBP_CharacterSelectOtherPartyInfo_1;  // 0x06B0 (size: 0x8)
    class UWBP_CharacterSelectOtherPartyInfo_C* WBP_CharacterSelectOtherPartyInfo_2;  // 0x06B8 (size: 0x8)
    class UWBP_CharacterSelectOtherPartyInfo_C* WBP_CharacterSelectOtherPartyInfo_3;  // 0x06C0 (size: 0x8)
    class UWBP_CharacterSelectOtherPartyInfo_C* WBP_CharacterSelectOtherPartyInfo_4;  // 0x06C8 (size: 0x8)
    class UWBP_CharacterSelectParty_C* WBP_CharacterSelectParty_0;                    // 0x06D0 (size: 0x8)
    class UWBP_CharacterSelectParty_C* WBP_CharacterSelectParty_1;                    // 0x06D8 (size: 0x8)
    class UWBP_CharacterSelectParty_C* WBP_CharacterSelectParty_2;                    // 0x06E0 (size: 0x8)
    class UWBP_CharacterSelectParty_C* WBP_CharacterSelectParty_3;                    // 0x06E8 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Fighter;                // 0x06F0 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Mage;                   // 0x06F8 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Ranger;                 // 0x0700 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Rogue;                  // 0x0708 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Support;                // 0x0710 (size: 0x8)
    class UWBP_CharacterSelectRole_C* WBP_CharacterSelectRole_Tank;                   // 0x0718 (size: 0x8)
    class UWBP_ColAndMaterials_C* WBP_ColAndMaterials;                                // 0x0720 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x0728 (size: 0x8)
    class UWidgetSwitcher* WS_Infomation;                                             // 0x0730 (size: 0x8)
    TArray<class UWBP_CharacterSelectInputIcon_C*> SelectIconWidgets;                 // 0x0738 (size: 0x10)
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x0748 (size: 0x8)
    TArray<class USGCharacterSelectOtherPartyInfo*> OtherPartyWidgets;                // 0x0750 (size: 0x10)
    bool IsClosingStart;                                                              // 0x0760 (size: 0x1)
    class UWBP_CharacterSelectInputIcon_C* PlayerFocusIconWidget;                     // 0x0768 (size: 0x8)
    class UDataTable* DT_UIQuestGame;                                                 // 0x0770 (size: 0x8)
    class UDataTable* DT_UIQuestSubGame;                                              // 0x0778 (size: 0x8)
    int32 SelectIndex;                                                                // 0x0780 (size: 0x4)
    int32 SinglePartyIndex;                                                           // 0x0784 (size: 0x4)
    TArray<class UWBP_CharacterSelectInputIcon_C*> FocusIconWidgets;                  // 0x0788 (size: 0x10)
    FVector2D PartyCharacterImageBasePosition;                                        // 0x0798 (size: 0x10)

    void IsHighLevelCoop(bool& IsHighLevel);
    void IsHighLevelBossRaid(bool& IsHighLevel);
    void IsVisibleTierText(bool& is_visible);
    void SetCharacterRoleName(ESGCharaRole Role);
    void GetDecidedCharacters_Story(TArray<EVGCharaUnique>& Characters);
    void DecideCharactter_Multi(int32 MemberIndex, FText CharacterName, EVGCharaUnique CharaUnique, bool IsDecide, bool IsSelf);
    void GetQuestTypeText(FText& QuestType, FText& QuestName);
    void SetShowClearIcon(bool isShow);
    void SetOtherButtonDisable(EVGCharaUnique EexclusionCharacter);
    void SetButtonDisable(EVGCharaUnique CharacterUnique);
    bool IsPlayInfoAnimation(bool IsOpen);
    void ClearCharacterIcon();
    void CreateCharacterIcon(ESGCharaRole Role, EVGCharaUnique Chara);
    void ChangeGroupCharacter(EVGCharaUnique Chara);
    void GetRoleParent(ESGCharaRole Role, class UPanelWidget*& Parent);
    void GetCharaAvailable(EVGCharaUnique chara_unique, bool& is_available);
    void GetStoryCharaUnique(int32 Index, EVGCharaUnique& NewParam);
    void SetBuyCharacterDialog(bool is_enable);
    void SetDecideIcon(EVGCharaUnique CharaUID, bool is_decide, bool IsSelf);
    void SetupFocusIcon(int32 Index, EVGCharaUnique CharaUID);
    void SetFocusIcon(int32 Index, EVGCharaUnique CharaUID);
    void SetCharacterRole();
    void SetPartyBaseEdge(int32 MemberIndex, bool IsLeader);
    void SetStoryUseCharacter(int32 Index, bool is_decide);
    void SetCharacterName(EVGCharaUnique Character);
    void SetCharacterRank(EVGCharaUnique Character);
    void SetQuestGameNameType();
    void SetEachButtonEnable(bool IsEnable);
    void GetSelectIconWidgetFromCharaUnique(EVGCharaUnique CharaUnique, class UWBP_CharacterSelectInputIcon_C*& SelectIconWidget);
    void SetupSingleCharacter3DCentering();
    void SetupInitSelect(bool IsFocusOut);
    void TestOtherPartyEndDisplay();
    void TestOtherPartyBeginDisplay();
    void GetIdleMontage(EVGCharaUnique CharaUID, class UAnimMontage*& Montage);
    void GetIconTexture(EVGCharaUnique CharaUID, class UTexture2D*& Texture);
    void SetupOtherPartyWidgets();
    void Setup Select Widgets();
    bool IsEnableSwitchOtherPartyInfo();
    void GetSelectIconWidget(int32 Index, class UWBP_CharacterSelectInputIcon_C*& SelectIconWidget);
    class UWBP_CharacterSelectOtherPartyInfo_C* GetOtherPartyUI(int32 PartyIndex);
    void GetPartyUI(int32 MemberIndex, class UWBP_CharacterSelectParty_C*& Widget);
    void SetVisibleMyPartyMember(int32 MemberIndex, bool IsVisible);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnChangeState(ESGMenuState PrevState, ESGMenuState NewState);
    void OnSetBattleType(ESGBattleType BattleType);
    void OnSwitchOtherPartyInfo(bool OpenOrClose);
    void OnKeyboardEventPIE0();
    void OnKeyboardEventPIE1();
    void OnSetPlatoonName(int32 PartyIndex, const FText& PartyName, bool IsMyParty);
    void OnRegistMember(int32 PartyIndex, int32 MemberIndex, const FText& PlayerName, bool IsSelf, bool IsSamePlatoon, EVGCharaUnique CharaUnique, int32 isSamePlatform, int32 LeaderIndex);
    void OnUnregisterPlatoonMember(int32 PartyIndex, int32 MemberIndex, bool IsSelf, bool IsSamePlatoon);
    void OnChangeSelectCharacter(int32 PartyIndex, int32 MemberIndex, EVGCharaUnique CharaUnique, bool IsSelf, bool IsSamePlatoon, const FText& CharacterName, int32 CharacterRank);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnUpdateRemainTime(float RemainSec);
    void OnSwitchCharacterInfo(bool IsOpen, EVGCharaUnique Character);
    void OnViewCharacterInfo(int32 Index, class UTexture2D* icon_active, FName skill_name, FName skill_info);
    void OnSingleRegistMember(int32 PlayerNum);
    void OnSingleChangeSelectCharacter(int32 MemberIndex, EVGCharaUnique CharaUnique, const FText& CharacterName);
    void OnDecideOtherPartyCharacter(int32 PartyIndex, int32 MemberIndex, bool IsDecide);
    void OnDecideMyPartySelectCharacter(int32 MemberIndex, const FText& CharacterName, EVGCharaUnique CharaUnique, bool IsDecide, bool IsSelf);
    void OnSingleQuestDecideOrCancel(int32 DecideIndex, const FText& CharacterName, bool IsDecide, EVGCharaUnique CharaUnique);
    void OnDecideOrCancel(int32 PartyIndex, bool IsDecide, EVGCharaUnique CharaUnique);
    void OnBuyCharacter(EVGCharaUnique CharaUnique);
    void OnSetPlatformIcon(int32 MemberIndex, const FText& PlayerName, int32 isSamePlatform);
    void OnDisplayVoiceText(bool isDisplay, const FText& VoiceText);
    void OnSetBadgesIcon(int32 MemberIndex, const TArray<class UTexture2D*>& BadgesIcon);
    void OnChangeGroupCharacter(EVGCharaUnique CharaUnique);
    void OnCreateCharacterIcon(ESGCharaRole Role, EVGCharaUnique CharaUnique, bool IsSilhouette, bool IsEnable);
    void OnClearCharacterIcon();
    void OnSetupCharacterName(const FText& Name, int32 rank);
    void OnHidePreviewCharacter();
    void OnUpdateSelectStartTime(int32 MemberIndex, float WaitTime, bool IsSelf);
    void OnUpdateRoleNameSelectCharacter(EVGCharaUnique Character);
    void SetAvailableCharacter(EVGCharaUnique CharaUnique);
    void ExecuteUbergraph_WBP_CharacterSelect(int32 EntryPoint);
}; // Size: 0x7A8

#endif
