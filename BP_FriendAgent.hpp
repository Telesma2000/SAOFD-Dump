#ifndef UE4SS_SDK_BP_FriendAgent_HPP
#define UE4SS_SDK_BP_FriendAgent_HPP

class ABP_FriendAgent_C : public ASGFriendAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0860 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0868 (size: 0x8)

    int32 OnGetPageIndex(ESGFriendScreenMode Mode);
    void ChangeScreenMode(int32 Index, class UWBP_FriendRootTab_C* root_tab, bool is_look_playercard);
    void OnSetMode(ESGFriendScreenMode Mode);
    void PostBeginPlay();
    void OnChangeRootTab(int32 TabIndex);
    void OnChangeEnableRootTab(bool IsEnable);
    void ChangePlayerCard(int32 widget_index);
    void DecideFriendButton(int32 number_index);
    void ChangeFriendListPage(int32 page_index);
    void DecideFriendApplyButton(int32 number_index, bool is_apply);
    void DecideFriendApprovalButton(int32 number_index, bool is_apply);
    void DecideFriendBlockButton(int32 number_index);
    void DecideRecentryButton(int32 number_index);
    void OnOffline();
    void ChangeBlockListPage(int32 pageIndex);
    void OnMyPlatform(const FText& platform_text);
    void DecidePlatformFriendButton(int32 number_index, bool is_friend, bool is_cosmosID);
    void ChangePlatformFriendPage(int32 page_index);
    void OnSetPlatformFriendTab(int32 tab_index);
    void OnSetFriendApprovalIcon(int32 approval_count);
    void ExecuteUbergraph_BP_FriendAgent(int32 EntryPoint);
}; // Size: 0x870

#endif
