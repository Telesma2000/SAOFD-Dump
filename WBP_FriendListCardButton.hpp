#ifndef UE4SS_SDK_WBP_FriendListCardButton_HPP
#define UE4SS_SDK_WBP_FriendListCardButton_HPP

class UWBP_FriendListCardButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UBorder* Border_Rank;                                                       // 0x0280 (size: 0x8)
    class UButton* Button_PlayerName;                                                 // 0x0288 (size: 0x8)
    class UCanvasPanel* Canvas_AllName;                                               // 0x0290 (size: 0x8)
    class UImage* IMG_Cursor;                                                         // 0x0298 (size: 0x8)
    class UImage* Img_PlayerCard;                                                     // 0x02A0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_Platform;                           // 0x02A8 (size: 0x8)
    class UWidgetSwitcher* Sw_PlatformIcon;                                           // 0x02B0 (size: 0x8)
    class UTextBlock* Text_AllName;                                                   // 0x02B8 (size: 0x8)
    class UTextBlock* Text_Rank;                                                      // 0x02C0 (size: 0x8)
    class UVerticalBox* VerticalBox_0;                                                // 0x02C8 (size: 0x8)
    class UVGTextBlock* VOSText_PlayerName;                                           // 0x02D0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_Scroll;                                   // 0x02D8 (size: 0x8)
    class UWidgetSwitcher* WS_NetImage;                                               // 0x02E0 (size: 0x8)
    FWBP_FriendListCardButton_COnClickFriendButton OnClickFriendButton;               // 0x02E8 (size: 0x10)
    void OnClickFriendButton(int32 number_index);
    FWBP_FriendListCardButton_COnHoverFriendButton OnHoverFriendButton;               // 0x02F8 (size: 0x10)
    void OnHoverFriendButton(int32 number_index);
    int32 NumberIndex;                                                                // 0x0308 (size: 0x4)
    bool IsFriend;                                                                    // 0x030C (size: 0x1)
    bool Is Cosmos ID;                                                                // 0x030D (size: 0x1)

    void Set Is Cosmos ID(bool is_cosmosID);
    void SetIsFriend(bool is_friend);
    void SetPlayerRank(int32 rank);
    void SetPlatformTexture(bool is_same);
    void SetVisibleImageCursor(bool is_visible);
    void SetNumberIndex(int32 Index);
    void SetLoginStateTexture(bool is_login);
    void SetPlayerName(FString player_name);
    void SetPlayerCardTexture(class UTexture2DDynamic* Texture);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void BndEvt__WBP_FriendListCardButton_Button_PlayerName_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__WBP_FriendListCardButton_Button_PlayerName_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_WBP_FriendListCardButton(int32 EntryPoint);
    void OnHoverFriendButton__DelegateSignature(int32 number_index);
    void OnClickFriendButton__DelegateSignature(int32 number_index);
}; // Size: 0x30E

#endif
