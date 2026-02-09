#ifndef UE4SS_SDK_WBP_HomeMenu_HPP
#define UE4SS_SDK_WBP_HomeMenu_HPP

class UWBP_HomeMenu_C : public USGHomeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0640 (size: 0x8)
    class UWidgetAnimation* Anim_Voice_Out;                                           // 0x0648 (size: 0x8)
    class UWidgetAnimation* Anim_Voice_In;                                            // 0x0650 (size: 0x8)
    class UWidgetAnimation* Close;                                                    // 0x0658 (size: 0x8)
    class UBorder* Border_HomeBG_Telop;                                               // 0x0660 (size: 0x8)
    class UCanvasPanel* CANVAS_Header;                                                // 0x0668 (size: 0x8)
    class UCanvasPanel* CanvasPanel_Whole;                                            // 0x0670 (size: 0x8)
    class UImage* home_plyname_chat;                                                  // 0x0678 (size: 0x8)
    class UImage* Image_HomeBG_Shadow_Top;                                            // 0x0680 (size: 0x8)
    class UImage* IMG_Mode_Brackets_L;                                                // 0x0688 (size: 0x8)
    class UImage* IMG_Mode_Brackets_R;                                                // 0x0690 (size: 0x8)
    class UImage* IMG_RootTabLine_Btm;                                                // 0x0698 (size: 0x8)
    class UImage* IMG_RootTabLine_Top;                                                // 0x06A0 (size: 0x8)
    class UImage* IMG_Shadow_Character;                                               // 0x06A8 (size: 0x8)
    class UImage* IMG_Shadow_L;                                                       // 0x06B0 (size: 0x8)
    class UImage* IMG_Shadow_R;                                                       // 0x06B8 (size: 0x8)
    class UOverlay* Overlay_Footer;                                                   // 0x06C0 (size: 0x8)
    class UOverlay* Overlay_Infomation;                                               // 0x06C8 (size: 0x8)
    class UOverlay* OVL_Mode;                                                         // 0x06D0 (size: 0x8)
    class UOverlay* OVL_VoiceText;                                                    // 0x06D8 (size: 0x8)
    class USGInputButtonImage* SGButtImg_Archive;                                     // 0x06E0 (size: 0x8)
    class USGInputButtonImage* SGButtImg_Friend;                                      // 0x06E8 (size: 0x8)
    class USGInputButtonImage* SGButtImg_Option;                                      // 0x06F0 (size: 0x8)
    class USGInputButtonImage* SGButtImg_Present;                                     // 0x06F8 (size: 0x8)
    class UTextBlock* TXT_VoiceText;                                                  // 0x0700 (size: 0x8)
    class UVerticalBox* VerticalBox_ModeSelect;                                       // 0x0708 (size: 0x8)
    class UVGTextBlock* VGTextBlock_PlayerName;                                       // 0x0710 (size: 0x8)
    class UVGTextBlock* VGTextBlock_PlayerRank;                                       // 0x0718 (size: 0x8)
    class UVerticalBox* VrtBox_Present;                                               // 0x0720 (size: 0x8)
    class UVerticalBox* VrtBox_Rank_Name;                                             // 0x0728 (size: 0x8)
    class UWB_HomeRootTab_C* WB_RootTab;                                              // 0x0730 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0738 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_CharacterReleaseItem_1;                 // 0x0740 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_CharacterReleaseItem_2;                 // 0x0748 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_CharacterReleaseItem_3;                 // 0x0750 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_CharacterReleaseItem_4;                 // 0x0758 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_Col;                                    // 0x0760 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_GDLuckBooster;                          // 0x0768 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_GTLuckBooster;                          // 0x0770 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_LuckBooster;                            // 0x0778 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_SAOMedal;                               // 0x0780 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsItem_TalismanMoney;                          // 0x0788 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_Add;                      // 0x0790 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_BossRush;                 // 0x0798 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_CelebrationQuest;         // 0x07A0 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_Challenge;                // 0x07A8 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_Free;                     // 0x07B0 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_HighLevel;                // 0x07B8 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_HighLevelCoop;            // 0x07C0 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_MultiBattle;              // 0x07C8 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_SingleBattle;             // 0x07D0 (size: 0x8)
    class UWBP_EachGameModeButton_C* WBP_EachGameModeButton_Story;                    // 0x07D8 (size: 0x8)
    class UWBP_GameModeButton_C* WBP_GameModeButton;                                  // 0x07E0 (size: 0x8)
    class UWBP_HighLevelQuestWindow_C* WBP_HighLevelQuestWindow;                      // 0x07E8 (size: 0x8)
    class UWBP_HomeBattlePassInfo_C* WBP_HomeBattlePassInfo;                          // 0x07F0 (size: 0x8)
    class UWBP_HomeCommunity_C* WBP_HomeCommunity;                                    // 0x07F8 (size: 0x8)
    class UWBP_HomeContentsSelectWindow_C* WBP_HomeContentsSelectWindow;              // 0x0800 (size: 0x8)
    class UWBP_HomeMemberInfo_C* WBP_HomeMemberInfo_1P;                               // 0x0808 (size: 0x8)
    class UWBP_HomeMemberInfo_C* WBP_HomeMemberInfo_2P;                               // 0x0810 (size: 0x8)
    class UWBP_HomeMemberInfo_C* WBP_HomeMemberInfo_3P;                               // 0x0818 (size: 0x8)
    class UWBP_HomeMemberInfo_C* WBP_HomeMemberInfo_4P;                               // 0x0820 (size: 0x8)
    class UWBP_HomeNoticePanel_C* WBP_HomeNoticePanel;                                // 0x0828 (size: 0x8)
    class UWBP_HomePlayButton_C* WBP_HomePlayButton;                                  // 0x0830 (size: 0x8)
    class UWBP_HomeSPMenuButton_C* WBP_HomeSPMenuButton_1;                            // 0x0838 (size: 0x8)
    class UWBP_HomeSPMenuButton_C* WBP_HomeSPMenuButton_2;                            // 0x0840 (size: 0x8)
    class UWBP_HomeSPMenuButton_C* WBP_HomeSPMenuButton_3;                            // 0x0848 (size: 0x8)
    class UWBP_HomeSPMenuButton_C* WBP_HomeSPMenuButton_Friend;                       // 0x0850 (size: 0x8)
    class UWBP_MarqueeScrollWidget_C* WBP_MarqueeScrollWidget;                        // 0x0858 (size: 0x8)
    class UWBP_QuickMuch_C* WBP_QuickMuch;                                            // 0x0860 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Root_Scene;                                 // 0x0868 (size: 0x8)
    class UWidgetSwitcher* WS_GameMode;                                               // 0x0870 (size: 0x8)
    TArray<FName> Item Keys;                                                          // 0x0878 (size: 0x10)
    TArray<FName> Item Keys_ForItemDialog;                                            // 0x0888 (size: 0x10)
    FButtonStyle GameModeSelectStyle;                                                 // 0x08A0 (size: 0x3F0)
    FButtonStyle GameModeUnselectStyle;                                               // 0x0C90 (size: 0x3F0)
    FWBP_HomeMenu_COnClickedArrowDispatcher OnClickedArrowDispatcher;                 // 0x1080 (size: 0x10)
    void OnClickedArrowDispatcher(bool isLeft);
    FWBP_HomeMenu_COnClickedMoveChallengeDispatcher OnClickedMoveChallengeDispatcher; // 0x1090 (size: 0x10)
    void OnClickedMoveChallengeDispatcher();
    TArray<class UWBP_HomeMemberInfo_C*> HomeMemberInfo;                              // 0x10A0 (size: 0x10)

    void ChangeExpBonusIcon(ESGHomeGameModeUI Mode, bool isShow);
    void SetupCBT();
    void SelectMemberInfo(int32 member_index);
    class USGHomeContentsSelectWidget* GetQuestSelectWindow();
    void SetRootTabVisivility(ESlateVisibility Visibility);
    void ChangeVisibilityStateEvent(bool IsStart);
    void UpdateQuickMatchingInfomation(bool isShow, int32 currentNum, FText Type, FText Name, FText difficulty, FText legendaryReward);
    void SetupBattlePassInfos(FText Tier, int32 Count, int32 Max);
    void UpdateDailyChallengeTime(FTimespan Time);
    void SetupDailyChallenge(FText Type, TArray<FSGChallengeData>& List);
    void SetHomeModeEnable(ESGHomeMode Mode, bool IsEnabled);
    void SetupGameModeText(ESGHomeGameMode GameMode, int32 QuestId1, int32 QuestId2, FText Tier);
    void Setup();
    void HomeCameraDebug(bool EnableTest);
    bool IsCloseEnd();
    void ChangeMenuByRootTab(ESGHomeRootTab Selection);
    void Construct();
    void OnChangeMode(ESGHomeRobbyMode PrevMode, ESGHomeRobbyMode NowMode);
    void OnChangeState(ESGMenuState PrevState, ESGMenuState NewState);
    void OnKeyboardEventPIE0();
    void OnKeyboardEventPIE1();
    void OnKeyboardEventPIE2();
    void OnKeyboardEventPIE3();
    void OnChangeMatchingMemberNum();
    void OnMatchingCancel();
    void OnKeyboardEventPIE4();
    void OnKeyboardEventPIE5();
    void OnKeyboardEventPIE6();
    void OnClickedArrow(bool isLeft);
    void OnClickedMoveChallenge();
    void UpdateCol(bool billing);
    void OnJoinGroup(bool isJoinGroup, bool is_CBT, int32 Count);
    void OnUpdateBanner(int32 pre_notice_panel_index, int32 notice_panel_index, FSGNewsData newsData);
    void OnChangeMenuByRootTab(ESGHomeRootTab Mode);
    void OnChangeDisplayVoiceText(bool isDisplay, const FText& VoiceText);
    void OnUpdateMedal(bool isShow, int32 Value);
    void OnInitializeBanner(int32 max_index);
    void OnEnableModeChange(bool isJoin);
    void OnEnableGroupButton(bool isJoin);
    void OnChangeEnableMatchingCancel(bool IsEnabled);
    void OnChangeStateUnableOperateMatching(bool IsEnabled, bool IsOnline);
    void OnUpdateGroupInfo(bool isJoinGroup, int32 Count, FString MemberName, int32 rank, int32 platform, bool isHomeStay);
    void OnChangeButtonTextLanguage();
    void OnChangeLobbyButton(bool IsEnabled, bool IsOnline);
    void OnChangedFocus(class USGFocusWidget* Widget);
    void OnUpdateStoreTicketValue(int32 Value);
    void OnUpdateLuckbooster(int32 Value);
    void OnUpdateLuckboosterDx(int32 Value);
    void OnChangeExpBonusIcon(ESGHomeGameModeUI Mode, bool isShow);
    void OnUpdateLuckboosterGreat(int32 Value);
    void OnUpdateTalismanMoney(int32 Value);
    void OnUpdateCharacterReleaseItems();
    void ExecuteUbergraph_WBP_HomeMenu(int32 EntryPoint);
    void OnClickedMoveChallengeDispatcher__DelegateSignature();
    void OnClickedArrowDispatcher__DelegateSignature(bool isLeft);
}; // Size: 0x10B0

#endif
