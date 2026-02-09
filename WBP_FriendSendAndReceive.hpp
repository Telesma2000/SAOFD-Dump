#ifndef UE4SS_SDK_WBP_FriendSendAndReceive_HPP
#define UE4SS_SDK_WBP_FriendSendAndReceive_HPP

class UWBP_FriendSendAndReceive_C : public USGFriendSendAndReceiveWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class UOverlay* ScrollBar_BackImage_Receive;                                      // 0x04D8 (size: 0x8)
    class UOverlay* ScrollBar_BackImage_Send;                                         // 0x04E0 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Receive;                                          // 0x04E8 (size: 0x8)
    class UVGScrollBox* VGScrollBox_Send;                                             // 0x04F0 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot_Receive;                                    // 0x04F8 (size: 0x8)
    class UWidgetSwitcher* WS_ExistsOrNot_Send;                                       // 0x0500 (size: 0x8)
    FWBP_FriendSendAndReceive_COnDecideFriendApplyButton OnDecideFriendApplyButton;   // 0x0508 (size: 0x10)
    void OnDecideFriendApplyButton(int32 number_index, bool is_apply);
    FWBP_FriendSendAndReceive_COnDecideFriendApprovalButton OnDecideFriendApprovalButton; // 0x0518 (size: 0x10)
    void OnDecideFriendApprovalButton(int32 number_index, bool is_apply);
    TArray<FSGFriendNetworkCosmosInfo> FriendInfo;                                    // 0x0528 (size: 0x10)
    bool IsApproval;                                                                  // 0x0538 (size: 0x1)
    int32 ApplySelectIndex;                                                           // 0x053C (size: 0x4)
    int32 ApprovalSelectIndex;                                                        // 0x0540 (size: 0x4)
    int32 ApplyFriendIndex;                                                           // 0x0544 (size: 0x4)
    int32 ApprovalFriendIndex;                                                        // 0x0548 (size: 0x4)
    int32 ScrollApplyParamTop;                                                        // 0x054C (size: 0x4)
    int32 ScrollApplyParamBottom;                                                     // 0x0550 (size: 0x4)
    int32 ScrollApprovalParamTop;                                                     // 0x0554 (size: 0x4)
    int32 ScrollApprovalParamBottom;                                                  // 0x0558 (size: 0x4)
    bool IsSendZero;                                                                  // 0x055C (size: 0x1)
    bool IsReceiveZero;                                                               // 0x055D (size: 0x1)

    void OnNotUpdateList();
    void SetScrollRangeApproval();
    void SetScrollRangeApply();
    void UpdateInputLeftRight(bool is_left);
    void UpdateInputCursorUpDown(bool is_up);
    void OnChangeButton(bool is_approval);
    void SetSelectIndexAndCursorApproval(int32 number_index);
    void SetSelectIndexAndCursorApply(int32 number_index);
    void OnSendDecideFriendApproval(int32 number_index);
    void OnSendDecideFriendApply(int32 number_index);
    void SetupFriendApproval(int32 friend_index, TArray<FSGFriendNetworkCosmosInfo>& friend_info, int32 my_platform, bool is_send_zero, bool is_receive_zero);
    void SetupFriendApply(int32 friend_index, TArray<FSGFriendNetworkCosmosInfo>& friend_info, int32 my_platform);
    void OnChangeDummyData(FSGFriendNetworkCosmosInfo data);
    void UpdateInputCursorVertical(bool is_up);
    void UpdateInputCursorHorizontal(bool is_left);
    void OnUpdateDeside();
    void ExecuteUbergraph_WBP_FriendSendAndReceive(int32 EntryPoint);
    void OnDecideFriendApprovalButton__DelegateSignature(int32 number_index, bool is_apply);
    void OnDecideFriendApplyButton__DelegateSignature(int32 number_index, bool is_apply);
}; // Size: 0x55E

#endif
