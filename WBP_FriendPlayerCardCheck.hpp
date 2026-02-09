#ifndef UE4SS_SDK_WBP_FriendPlayerCardCheck_HPP
#define UE4SS_SDK_WBP_FriendPlayerCardCheck_HPP

class UWBP_FriendPlayerCardCheck_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UVGTextBlock* VGTextBlock_PlayerName;                                       // 0x0280 (size: 0x8)
    class UVGTextBlock* VGTextBlock_PlayerRank;                                       // 0x0288 (size: 0x8)
    class UWBP_CompressScaler_C* WBP_CustomScale;                                     // 0x0290 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Chara_1;                // 0x0298 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Chara_2;                // 0x02A0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Tag_1;                  // 0x02A8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Tag_2;                  // 0x02B0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Tag_3;                  // 0x02B8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Tag_4;                  // 0x02C0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Title;                  // 0x02C8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Title_1;                // 0x02D0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Title_2;                // 0x02D8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Title;                                      // 0x02E0 (size: 0x8)
    FWBP_FriendPlayerCardCheck_CPlayerCardButtonClicked PlayerCardButtonClicked;      // 0x02E8 (size: 0x10)
    void PlayerCardButtonClicked(ESGFriendPlayerCardDialog edit_mode);
    TArray<class UWBP_FriendPlayerCardButton_C*> PlayerCardButtons;                   // 0x02F8 (size: 0x10)
    FWBP_FriendPlayerCardCheck_CPlayerCardButtonHovered PlayerCardButtonHovered;      // 0x0308 (size: 0x10)
    void PlayerCardButtonHovered(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);

    void OnInitData(FText player_name, FText player_rank);
    void OnCheckBeginLoad(class USGFriendPlayerCardAgent* Agent);
    void OnChangeEdit(ESGFriendPlayerCardDialog edit_mode, int32 select_index, int32 edit_select_index, class USGFriendPlayerCardAgent* Agent, bool is_cancel);
    void On Select Button(int32 prev_button, int32 now_button, class USGFriendPlayerCardAgent* Agent);
    void OnChangeView(int32 Index);
    void OnChangeVisibleButton(bool is_visible);
    void GetButtonNum(int32 Index, class UWBP_FriendPlayerCardButton_C*& Button);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnClickButton(ESGFriendPlayerCardDialog edit_mode);
    void OnHoverButton(int32 Index);
    void ExecuteUbergraph_WBP_FriendPlayerCardCheck(int32 EntryPoint);
    void PlayerCardButtonHovered__DelegateSignature(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
    void PlayerCardButtonClicked__DelegateSignature(ESGFriendPlayerCardDialog edit_mode);
}; // Size: 0x318

#endif
