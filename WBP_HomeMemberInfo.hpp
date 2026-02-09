#ifndef UE4SS_SDK_WBP_HomeMemberInfo_HPP
#define UE4SS_SDK_WBP_HomeMemberInfo_HPP

class UWBP_HomeMemberInfo_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UOverlay* Overlay_base;                                                     // 0x0308 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_MyPlatform;                         // 0x0310 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_OtherPlatform;                      // 0x0318 (size: 0x8)
    class UTextBlock* TextBlock_koron;                                                // 0x0320 (size: 0x8)
    class UTextBlock* TextBlock_Rank;                                                 // 0x0328 (size: 0x8)
    class UTextBlock* TXT_OnlineID;                                                   // 0x0330 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Rank;                                             // 0x0338 (size: 0x8)
    class UVGTextBlock* VGTextBlock_StayHome;                                         // 0x0340 (size: 0x8)
    class UWBP_CompressScaler_C* WBP_CustomScale;                                     // 0x0348 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Platform;                                   // 0x0350 (size: 0x8)
    FWBP_HomeMemberInfo_CEventDispatcher_SelectMember EventDispatcher_SelectMember;   // 0x0358 (size: 0x10)
    void EventDispatcher_SelectMember(int32 member_index);
    int32 MemberIndex;                                                                // 0x0368 (size: 0x4)

    void OnIsStayHome(bool is_home_stay);
    void FocusOut();
    void FocusIn();
    void SetVisible(bool is_visible);
    void SetMemberIndex(int32 member_index);
    void SetMemberInfo(FText OnlineID, int32 player_rank, int32 state_platform);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomeMemberInfo(int32 EntryPoint);
    void EventDispatcher_SelectMember__DelegateSignature(int32 member_index);
}; // Size: 0x36C

#endif
