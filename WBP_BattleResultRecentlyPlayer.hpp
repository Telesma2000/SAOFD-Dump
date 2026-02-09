#ifndef UE4SS_SDK_WBP_BattleResultRecentlyPlayer_HPP
#define UE4SS_SDK_WBP_BattleResultRecentlyPlayer_HPP

class UWBP_BattleResultRecentlyPlayer_C : public USGBattleResultRecentlyPlayerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWBP_FriendPlayerCard_C* WBP_FriendPlayerCard;                              // 0x0290 (size: 0x8)
    class UWBP_FriendRecentlyPlayer_C* WBP_FriendRecentlyPlayer;                      // 0x0298 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_RecentlyPlayer;                             // 0x02A0 (size: 0x8)
    FWBP_BattleResultRecentlyPlayer_CChangePlayerCard ChangePlayerCard;               // 0x02A8 (size: 0x10)
    void ChangePlayerCard();
    ESGFriendPlayerCardSelectBar TEST;                                                // 0x02B8 (size: 0x1)

    void LookFriendPlayerCard(TMap<class ESGFriendProfileInfoType, class FString> PlayerCardProfile, TMap<class ESGFriendCardInfoType, class FString> PlayerCardCard, FString PlayerName, int32 PlayerRank, bool IsHome);
    void OnLookPlayerCard(const TMap<class ESGFriendProfileInfoType, class FString>& player_card_profile, const TMap<class ESGFriendCardInfoType, class FString>& player_card_card, FString player_name, int32 player_rank, bool is_home);
    void OnSetThumbnailTexture(class UTexture2DDynamic* Texture, int32 num_index, ESGFriendScreenMode is_screen_mode);
    void OnActivedFromWidgetSwitcher();
    void OnLookDummyPlayerCard();
    void OnClosePlayerCard();
    void OnUpdateWithPlayPlayerList(int32 friendIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform, bool is_with_play_zero);
    void Construct();
    void ExecuteUbergraph_WBP_BattleResultRecentlyPlayer(int32 EntryPoint);
    void ChangePlayerCard__DelegateSignature();
}; // Size: 0x2B9

#endif
