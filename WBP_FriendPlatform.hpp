#ifndef UE4SS_SDK_WBP_FriendPlatform_HPP
#define UE4SS_SDK_WBP_FriendPlatform_HPP

class UWBP_FriendPlatform_C : public USGFriendPlatformWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_L2;                                 // 0x04D8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R2;                                 // 0x04E0 (size: 0x8)
    class UTextBlock* Text_Page;                                                      // 0x04E8 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_PlatformFriendList;                     // 0x04F0 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot;                                            // 0x04F8 (size: 0x8)
    FWBP_FriendPlatform_COnDecideFriendPlatformButton OnDecideFriendPlatformButton;   // 0x0500 (size: 0x10)
    void OnDecideFriendPlatformButton(int32 number_index, bool is_friend, bool is_cosmosID);
    bool IsSetup;                                                                     // 0x0510 (size: 0x1)
    int32 SelectIndex;                                                                // 0x0514 (size: 0x4)
    int32 pageIndex;                                                                  // 0x0518 (size: 0x4)
    int32 MaxPageIndex;                                                               // 0x051C (size: 0x4)
    int32 MaxFriendIndex;                                                             // 0x0520 (size: 0x4)
    int32 MaxListIndex;                                                               // 0x0524 (size: 0x4)
    TArray<FSGFriendNetworkCosmosInfo> Friend Info;                                   // 0x0528 (size: 0x10)
    FWBP_FriendPlatform_COnChangePage OnChangePage;                                   // 0x0538 (size: 0x10)
    void OnChangePage(int32 page_index);
    bool IsPlatformFriendZero;                                                        // 0x0548 (size: 0x1)

    void OnNotUpdateList();
    void UpdateInputLeftRight(bool is_left);
    void UpdateInputCursorUpDown(bool is_up);
    void Setup Friend Player(int32 max_friend_index, int32 max_list_index, TArray<FSGFriendNetworkCosmosInfo>& friend_info, int32 my_platform, bool is_platform_friend_zero, bool is_change_page);
    void SetPageText();
    void SetSelectIndexAndCursor(int32 number_index);
    void OnSendDecideFriend(int32 number_index);
    void SetThumbnailTexture(class UTexture2DDynamic* Texture, int32 Index);
    void OnChangeFriendPlatformPage(bool is_left);
    void OnUpdateDeside();
    void UpdateInputCursorVertical(bool is_up);
    void UpdateInputCursorHorizontal(bool is_left);
    void OnChangeDummyData(FSGFriendNetworkCosmosInfo data);
    void ExecuteUbergraph_WBP_FriendPlatform(int32 EntryPoint);
    void OnChangePage__DelegateSignature(int32 page_index);
    void OnDecideFriendPlatformButton__DelegateSignature(int32 number_index, bool is_friend, bool is_cosmosID);
}; // Size: 0x549

#endif
