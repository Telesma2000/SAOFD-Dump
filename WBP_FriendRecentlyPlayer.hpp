#ifndef UE4SS_SDK_WBP_FriendRecentlyPlayer_HPP
#define UE4SS_SDK_WBP_FriendRecentlyPlayer_HPP

class UWBP_FriendRecentlyPlayer_C : public USGFriendRecentlyPlayerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_RecentryList;                           // 0x04D8 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot;                                            // 0x04E0 (size: 0x8)
    TArray<FSGFriendNetworkCosmosInfo> Friend Info;                                   // 0x04E8 (size: 0x10)
    FWBP_FriendRecentlyPlayer_COnDecideRecentryButton OnDecideRecentryButton;         // 0x04F8 (size: 0x10)
    void OnDecideRecentryButton(int32 number_index);
    int32 SelectIndex;                                                                // 0x0508 (size: 0x4)
    int32 MaxFriendIndex;                                                             // 0x050C (size: 0x4)
    bool IsSetup;                                                                     // 0x0510 (size: 0x1)
    bool IsWithPlayZero;                                                              // 0x0511 (size: 0x1)

    void UpdateRecentryPlayerName(TArray<FSGFriendNetworkCosmosInfo>& friend_info);
    void OnNotUpdateList();
    void UpdateInputLeftRight(bool is_left);
    void UpdateInputCursorUpDown(bool is_up);
    void SetThumbnailTexture(class UTexture2DDynamic* Texture, int32 Index);
    void SetSelectIndexAndCursor(int32 number_index);
    void OnDecideRecentryPlayer(int32 number_index);
    void SetupRecentryPlayer(int32 max_friend_index, TArray<FSGFriendNetworkCosmosInfo>& friend_info, int32 my_platform, bool is_with_play_zero);
    void PreConstruct(bool IsDesignTime);
    void OnUpdateDeside();
    void UpdateInputCursorVertical(bool is_up);
    void UpdateInputCursorHorizontal(bool is_left);
    void OnChangeDummyData(FSGFriendNetworkCosmosInfo data);
    void ExecuteUbergraph_WBP_FriendRecentlyPlayer(int32 EntryPoint);
    void OnDecideRecentryButton__DelegateSignature(int32 number_index);
}; // Size: 0x512

#endif
