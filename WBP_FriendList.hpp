#ifndef UE4SS_SDK_WBP_FriendList_HPP
#define UE4SS_SDK_WBP_FriendList_HPP

class UWBP_FriendList_C : public USGFriendListWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_L2;                                 // 0x04D8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R2;                                 // 0x04E0 (size: 0x8)
    class UTextBlock* Text_Page;                                                      // 0x04E8 (size: 0x8)
    class UTextBlock* TextBlock_FriendCord;                                           // 0x04F0 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_FriendList;                             // 0x04F8 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot;                                            // 0x0500 (size: 0x8)
    TArray<FSGFriendNetworkCosmosInfo> Friend Info;                                   // 0x0508 (size: 0x10)
    FWBP_FriendList_COnDecideFriendButton OnDecideFriendButton;                       // 0x0518 (size: 0x10)
    void OnDecideFriendButton(int32 number_index);
    int32 SelectIndex;                                                                // 0x0528 (size: 0x4)
    int32 pageIndex;                                                                  // 0x052C (size: 0x4)
    int32 MaxPageIndex;                                                               // 0x0530 (size: 0x4)
    int32 MaxFriendIndex;                                                             // 0x0534 (size: 0x4)
    int32 MaxListIndex;                                                               // 0x0538 (size: 0x4)
    FWBP_FriendList_COnChangePage OnChangePage;                                       // 0x0540 (size: 0x10)
    void OnChangePage(int32 page_index);
    bool IsSetup;                                                                     // 0x0550 (size: 0x1)
    bool IsFriendZero;                                                                // 0x0551 (size: 0x1)

    void UpdateFriendName(TArray<FSGFriendNetworkCosmosInfo>& friend_info);
    void OnNotUpdateList();
    void UpdateInputLeftRight(bool is_left);
    void UpdateInputCursorUpDown(bool is_up);
    void SetPageText();
    void SetSelectIndexAndCursor(int32 number_index);
    void OnSendDecideFriend(int32 number_index);
    void SetThumbnailTexture(class UTexture2DDynamic* Texture, int32 Index);
    void Setup Friend Player(int32 max_friend_index, int32 max_list_index, TArray<FSGFriendNetworkCosmosInfo>& friend_info, int32 my_platform, bool is_friend_zero, bool is_change_page);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnChangeFriendListPage(bool is_left);
    void OnChangeDummyData(FSGFriendNetworkCosmosInfo data);
    void UpdateInputCursorVertical(bool is_up);
    void UpdateInputCursorHorizontal(bool is_left);
    void OnUpdateDeside();
    void ExecuteUbergraph_WBP_FriendList(int32 EntryPoint);
    void OnChangePage__DelegateSignature(int32 page_index);
    void OnDecideFriendButton__DelegateSignature(int32 number_index);
}; // Size: 0x552

#endif
