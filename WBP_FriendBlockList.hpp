#ifndef UE4SS_SDK_WBP_FriendBlockList_HPP
#define UE4SS_SDK_WBP_FriendBlockList_HPP

class UWBP_FriendBlockList_C : public USGFriendBlockListWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_L2;                                 // 0x04D0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_R2;                                 // 0x04D8 (size: 0x8)
    class UTextBlock* Text_Page;                                                      // 0x04E0 (size: 0x8)
    class UUniformGridPanel* UniformGridPanel_FriendList;                             // 0x04E8 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot;                                            // 0x04F0 (size: 0x8)
    TArray<FSGFriendNetworkCosmosInfo> Friend Info;                                   // 0x04F8 (size: 0x10)
    int32 SelectIndex;                                                                // 0x0508 (size: 0x4)
    int32 pageIndex;                                                                  // 0x050C (size: 0x4)
    int32 MaxPageIndex;                                                               // 0x0510 (size: 0x4)
    FWBP_FriendBlockList_COnDecideFriendBlockButton OnDecideFriendBlockButton;        // 0x0518 (size: 0x10)
    void OnDecideFriendBlockButton(int32 number_index);
    FWBP_FriendBlockList_COnChangePage OnChangePage;                                  // 0x0528 (size: 0x10)
    void OnChangePage(int32 pageIndex);
    int32 LastIndex;                                                                  // 0x0538 (size: 0x4)
    int32 MaxListIndex;                                                               // 0x053C (size: 0x4)
    bool IsLeftOnly;                                                                  // 0x0540 (size: 0x1)
    bool IsSetup;                                                                     // 0x0541 (size: 0x1)
    bool IsBlockZero;                                                                 // 0x0542 (size: 0x1)

    void OnNotUpdateList();
    void UpdateInputLeftRight(bool is_left);
    void UpdateInputCursorUpDown(bool is_up);
    void SetSelectIndexAndCursorBlock(int32 number_index);
    void OnSendDecideBlockButton(int32 number_index);
    void SetPageText();
    void SetupBlockPlayer(int32 max_friend_index, int32 max_list_index, TArray<FSGFriendNetworkCosmosInfo>& block_list, int32 my_platform, bool is_block_zero, bool is_change_page);
    void PreConstruct(bool IsDesignTime);
    void OnChangeDummyData(FSGFriendNetworkCosmosInfo data);
    void UpdateInputCursorVertical(bool is_up);
    void UpdateInputCursorHorizontal(bool is_left);
    void OnChangeBlockListPage(bool is_left);
    void OnUpdateDeside();
    void ExecuteUbergraph_WBP_FriendBlockList(int32 EntryPoint);
    void OnChangePage__DelegateSignature(int32 pageIndex);
    void OnDecideFriendBlockButton__DelegateSignature(int32 number_index);
}; // Size: 0x543

#endif
