#ifndef UE4SS_SDK_WBP_Friend_HPP
#define UE4SS_SDK_WBP_Friend_HPP

class UWBP_Friend_C : public USGFriendWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UWBP_FriendRootTab_C* WBP_FriendRootTab;                                    // 0x0580 (size: 0x8)

    void ChangeMode(ESGFriendScreenMode Mode);
    void Construct();
    void OnUpdateFriendList(int32 friendIndex, int32 ListIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform, bool is_friend_zero, bool is_change_page);
    void OnSetThumbnailTexture(class UTexture2DDynamic* Texture, int32 num_index, ESGFriendScreenMode is_screen_mode);
    void OnUpdateFriendApply(int32 friendIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform);
    void OnUpdateFriendApproval(int32 friendIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_approval, int32 my_platform, bool is_send_zero, bool is_receive_zero);
    void OnUpdateBlockList(int32 friendIndex, int32 ListIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform, bool is_block_zero, bool is_change_page);
    void OnLookPlayerCard(const TMap<class ESGFriendProfileInfoType, class FString>& player_card_profile, const TMap<class ESGFriendCardInfoType, class FString>& player_card_card, FString player_name, int32 player_rank, bool is_home);
    void OnUpdateWithPlayPlayerList(int32 friendIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform, bool is_with_play_zero);
    void OnUpdateLayerPlatformFriendList(int32 friendIndex, int32 ListIndex, const TArray<FSGFriendNetworkCosmosInfo>& info_array, int32 my_platform, bool is_layer_platform_zero, bool is_change_page);
    void OnNotUpdateFriendList();
    void OnNotUpdateWithPlayPlayerList();
    void OnNotUpdateBlockList();
    void OnNotUpdateLayerPlatformFriendList();
    void OnNotUpdateApplyAndApproval();
    void OnUpdateFriendListName(const TArray<FSGFriendNetworkCosmosInfo>& info_array);
    void OnUpdateWithPlayPlayerListName(const TArray<FSGFriendNetworkCosmosInfo>& info_array);
    void ExecuteUbergraph_WBP_Friend(int32 EntryPoint);
}; // Size: 0x588

#endif
