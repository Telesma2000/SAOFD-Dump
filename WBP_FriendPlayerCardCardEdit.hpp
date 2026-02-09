#ifndef UE4SS_SDK_WBP_FriendPlayerCardCardEdit_HPP
#define UE4SS_SDK_WBP_FriendPlayerCardCardEdit_HPP

class UWBP_FriendPlayerCardCardEdit_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_BackGround;             // 0x0280 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Chara1;                 // 0x0288 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Chara2;                 // 0x0290 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaEdit1;             // 0x0298 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaEdit2;             // 0x02A0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaEquip1;            // 0x02A8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaEquip2;            // 0x02B0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaFace1;             // 0x02B8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaFace2;             // 0x02C0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaPose1;             // 0x02C8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_CharaPose2;             // 0x02D0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_DrawOrder1;             // 0x02D8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_DrawOrder2;             // 0x02E0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_DrawOrder3;             // 0x02E8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Frame;                  // 0x02F0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Illustration;           // 0x02F8 (size: 0x8)
    TArray<class UWBP_FriendPlayerCardButton_C*> PlayerCardButtons;                   // 0x0300 (size: 0x10)
    FWBP_FriendPlayerCardCardEdit_CPlayerCardButtonHovered PlayerCardButtonHovered;   // 0x0310 (size: 0x10)
    void PlayerCardButtonHovered(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
    FWBP_FriendPlayerCardCardEdit_CPlayerCardButtonClicked PlayerCardButtonClicked;   // 0x0320 (size: 0x10)
    void PlayerCardButtonClicked(ESGFriendPlayerCardDialog edit_mode);

    void OnDrawOrderText(bool is_chara_model1, bool is_chara_model2);
    void OnCharaModel2(bool is_chara_model);
    void OnCharaModel1(bool is_chara_model);
    void OnIllustration(bool is_illustrate);
    void OnChangeVisibleButton(bool is_visible);
    void SetDrawOrderText(bool is_back, bool is_frame_or_chara);
    void OnCheckBeginLoad(class USGFriendPlayerCardAgent* Agent);
    void OnChangeEdit(ESGFriendPlayerCardDialog edit_mode, int32 select_index, int32 edit_select_index, class USGFriendPlayerCardAgent* Agent, bool is_cancel, bool is_illustration, bool is_chara_model1, bool is_chara_model2);
    void GetButtonNum(int32 Index, class UWBP_FriendPlayerCardButton_C*& Button);
    void On Select Button(int32 prev_button, int32 now_button, class USGFriendPlayerCardAgent* Agent);
    void Construct();
    void OnHoverButton(int32 Index);
    void OnClickButton(ESGFriendPlayerCardDialog edit_mode);
    void ExecuteUbergraph_WBP_FriendPlayerCardCardEdit(int32 EntryPoint);
    void PlayerCardButtonClicked__DelegateSignature(ESGFriendPlayerCardDialog edit_mode);
    void PlayerCardButtonHovered__DelegateSignature(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
}; // Size: 0x330

#endif
