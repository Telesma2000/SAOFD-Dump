#ifndef UE4SS_SDK_WBP_FriendRootTab_HPP
#define UE4SS_SDK_WBP_FriendRootTab_HPP

class UWBP_FriendRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UHorizontalBox* HRZ_RootTab;                                                // 0x02F8 (size: 0x8)
    class USGInputButtonImage* Image_Icon_L1;                                         // 0x0300 (size: 0x8)
    class USGInputButtonImage* Image_Icon_R1;                                         // 0x0308 (size: 0x8)
    class UWBP_FriendBlockList_C* WBP_FriendBlockList;                                // 0x0310 (size: 0x8)
    class UWBP_FriendList_C* WBP_FriendList;                                          // 0x0318 (size: 0x8)
    class UWBP_FriendPlatform_C* WBP_FriendPlatform;                                  // 0x0320 (size: 0x8)
    class UWBP_FriendPlayerCard_C* WBP_FriendPlayerCard;                              // 0x0328 (size: 0x8)
    class UWBP_FriendRecentlyPlayer_C* WBP_FriendRecentlyPlayer;                      // 0x0330 (size: 0x8)
    class UWBP_FriendSendAndReceive_C* WBP_FriendSendAndReceive;                      // 0x0338 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_BlockList;                                  // 0x0340 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_FriendInput;                                // 0x0348 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_FriendList;                                 // 0x0350 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Platform;                                   // 0x0358 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_PlayerCard;                                 // 0x0360 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_RecentlyPlayer;                             // 0x0368 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Contents;                                   // 0x0370 (size: 0x8)
    FWBP_FriendRootTab_CChangePlayerCard ChangePlayerCard;                            // 0x0378 (size: 0x10)
    void ChangePlayerCard(int32 widget_index);
    int32 Tab Index;                                                                  // 0x0388 (size: 0x4)

    void SetTabEnable(bool is_enable);
    void SetMyPlatform(FText platform_text);
    void LookFriendPlayerCard(TMap<class ESGFriendProfileInfoType, class FString> player_card_profile, TMap<class ESGFriendCardInfoType, class FString> player_card_card, FString player_name, int32 player_rank, bool is_home);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void RootTabMode(bool is_enable);
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void OnUnselect(int32 TabIndex, bool IsFirstTiming);
    void ChangePreMode();
    void ExecuteUbergraph_WBP_FriendRootTab(int32 EntryPoint);
    void ChangePlayerCard__DelegateSignature(int32 widget_index);
}; // Size: 0x38C

#endif
