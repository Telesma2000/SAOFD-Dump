#ifndef UE4SS_SDK_WBP_FriendPlayerCard_HPP
#define UE4SS_SDK_WBP_FriendPlayerCard_HPP

class UWBP_FriendPlayerCard_C : public USGFriendPlayerCardWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0590 (size: 0x8)
    class UWidgetAnimation* Anim_Dialog_Close;                                        // 0x0598 (size: 0x8)
    class UWidgetAnimation* Anim_Dialog_Open;                                         // 0x05A0 (size: 0x8)
    class UWidgetAnimation* anim_out;                                                 // 0x05A8 (size: 0x8)
    class UWidgetAnimation* anim_in;                                                  // 0x05B0 (size: 0x8)
    class UImage* BackGround_Black;                                                   // 0x05B8 (size: 0x8)
    class UBackgroundBlur* BackGround_Blur;                                           // 0x05C0 (size: 0x8)
    class UImage* IMG_ScrollBarLine_DialogList1;                                      // 0x05C8 (size: 0x8)
    class UImage* IMG_ScrollBarLine_Texture;                                          // 0x05D0 (size: 0x8)
    class UImage* line;                                                               // 0x05D8 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x05E0 (size: 0x8)
    class URichTextBlock* RICH_TitleExplain;                                          // 0x05E8 (size: 0x8)
    class UOverlay* ScrollBar_DialogList3_BackImage;                                  // 0x05F0 (size: 0x8)
    class USizeBox* SizeBox_MainContents_Area;                                        // 0x05F8 (size: 0x8)
    class UTextBlock* TextBlock_Page;                                                 // 0x0600 (size: 0x8)
    class UTextBlock* TXT_TitleName;                                                  // 0x0608 (size: 0x8)
    class UUniformGridPanel* UGP_Texture;                                             // 0x0610 (size: 0x8)
    class UVerticalBox* VerticalBox_Dialog1;                                          // 0x0618 (size: 0x8)
    class UVerticalBox* VerticalBox_Dialog2;                                          // 0x0620 (size: 0x8)
    class UVGScrollBox* VGSCROLL_List_Texture;                                        // 0x0628 (size: 0x8)
    class UVGScrollBox* VGScrollBox_List_Chara;                                       // 0x0630 (size: 0x8)
    class UVGScrollBox* VGScrollBox_List_Tag;                                         // 0x0638 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Tiltle;                                           // 0x0640 (size: 0x8)
    class UVerticalBox* VRT_TextureExplain;                                           // 0x0648 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0650 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture;    // 0x0658 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_1;  // 0x0660 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_2;  // 0x0668 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_3;  // 0x0670 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_4;  // 0x0678 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_5;  // 0x0680 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_6;  // 0x0688 (size: 0x8)
    class UWBP_FriendPlayerCardButtonTexture_C* WBP_FriendPlayerCardButtonTexture_7;  // 0x0690 (size: 0x8)
    class UWBP_FriendPlayerCardCard_C* WBP_FriendPlayerCardCard;                      // 0x0698 (size: 0x8)
    class UWBP_FriendPlayerCardCardEdit_C* WBP_FriendPlayerCardCardEdit;              // 0x06A0 (size: 0x8)
    class UWBP_FriendPlayerCardCheck_C* WBP_FriendPlayerCardCheck;                    // 0x06A8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_BattleStyle;            // 0x06B0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Equip1;                 // 0x06B8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_Equip2;                 // 0x06C0 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_PlayStyle;              // 0x06C8 (size: 0x8)
    class UWBP_FriendPlayerCardButton_C* WBP_PlayerCardButton_PlayTime;               // 0x06D0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Dialog;                                     // 0x06D8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Left;                                       // 0x06E0 (size: 0x8)
    ESGFriendPlayerCardMode NowMode;                                                  // 0x06E8 (size: 0x1)
    FWBP_FriendPlayerCard_CPlayerCardButtonHovered PlayerCardButtonHovered;           // 0x06F0 (size: 0x10)
    void PlayerCardButtonHovered(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
    FWBP_FriendPlayerCard_CPlayerCardButtonClicked PlayerCardButtonClicked;           // 0x0700 (size: 0x10)
    void PlayerCardButtonClicked(ESGFriendPlayerCardDialog edit_mode);
    bool isEdit;                                                                      // 0x0710 (size: 0x1)
    FWBP_FriendPlayerCard_CPlayerCardRootTabMode PlayerCardRootTabMode;               // 0x0718 (size: 0x10)
    void PlayerCardRootTabMode(bool is_enable);
    ESGFriendPlayerCardDialog DialogMode;                                             // 0x0728 (size: 0x1)
    TArray<class UWBP_FriendPlayerCardButton_C*> PlayTagButtons;                      // 0x0730 (size: 0x10)
    TArray<class UWBP_FriendPlayerCardButton_C*> PlayEquipButtons;                    // 0x0740 (size: 0x10)
    int32 StartTagNum;                                                                // 0x0750 (size: 0x4)
    bool IsDialogOpen;                                                                // 0x0754 (size: 0x1)
    int32 TitlePageIndex;                                                             // 0x0758 (size: 0x4)
    FWBP_FriendPlayerCard_CPlayerCardChangePreMode PlayerCardChangePreMode;           // 0x0760 (size: 0x10)
    void PlayerCardChangePreMode();
    float BlendInTime1;                                                               // 0x0770 (size: 0x4)
    float BlendInTime2;                                                               // 0x0774 (size: 0x4)
    float PhysicsBlendOutTime1;                                                       // 0x0778 (size: 0x4)
    float PhysicsBlendOutTime2;                                                       // 0x077C (size: 0x4)
    bool IsFreezePose1?;                                                              // 0x0780 (size: 0x1)
    bool IsFreezePose2?;                                                              // 0x0781 (size: 0x1)

    void FreezePose(double DeltaTime);
    void Set Eye Control(double delta_time);
    void SetTagListEnable(bool is_enable);
    void GetTextureScrollValue(ESGFriendPlayerCardDialog edit_mode, double& NewParam);
    bool IsGetTitleID(int32 select_index);
    void Set3DPoseAnimation(int32 Index, bool is_pose_select);
    void Set3DFacialAnimation(int32 Index, bool is_facial_select);
    void SetDialogContentsLayout(FVector2D OverrideSizeBox, TEnumAsByte<EHorizontalAlignment> HorizontalAlignment, TEnumAsByte<EVerticalAlignment> VerticalAlignment, FMargin Padding);
    void SetWindowPositionAndSize(FVector2D Position, FVector2D Size);
    void Setup3DCharacterAnimation(int32 Index, bool is_pose_select, bool is_facial_select);
    void SetupDialogState(ESGPlayerCardEquipCursor select_bar, int32 edit_select_index, int32 max_index);
    void SetupTextureButton(int32 max_index, int32 edit_select_index, bool is_title);
    void SetupPlayTagButton(int32 max_index, int32 edit_select_index, ESGFriendTagCategory tag_category);
    void ChangePlayerCardEdit(ESGFriendPlayerCardDialog edit_mode, int32 max_index, int32 select_index, int32 edit_select_index, ESGPlayerCardEquipCursor select_bar, bool is_cancel, bool is_illustration, bool is_chara_model1, bool is_chara_model2);
    void Select Edit Button(ESGFriendPlayerCardDialog edit_mode, int32 prev_index, int32 now_index, int32 view_range_top);
    void AutoGenFunc_Hover_Equip(int32 Index);
    void AutoGenFunc_ClickSelf(ESGFriendPlayerCardDialog edit_mode);
    void AutoGenFunc_HoverSelf(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
    void AutoGenFunc_Click(ESGFriendPlayerCardDialog edit_mode);
    void AutoGenFunc_Hover_Texture(int32 Index);
    void AutoGenFunc_Hover_Tag(int32 Index);
    void AutoGenFunc_Hover_Chara(int32 Index);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnChangeMode(ESGFriendPlayerCardMode Mode);
    void OnChangeModeWithTransition(ESGFriendPlayerCardMode prev_mode, ESGFriendPlayerCardMode Mode, int32 select_index);
    void WidgetAnimationEvt_anim_out_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_anim_in_K2Node_WidgetAnimationEvent_1();
    void OnChangePlayerCardCursor(int32 PrevIndex, int32 NowIndex, bool is_edit_card);
    void OnChangePlayerCardEditCursor(ESGFriendPlayerCardDialog edit_mode, int32 PrevIndex, int32 NowIndex, int32 ViewRangeTop);
    void OnChangePlayerCardEdit(ESGFriendPlayerCardDialog edit_mode, int32 max_index, int32 select_index, int32 edit_select_index, ESGPlayerCardEquipCursor equip_cursor, bool is_cancel, bool is_illust, bool is_chara_model1, bool is_chara_model2);
    void OnPlayerCardBeginLoad(ESGFriendPlayerCardMode mode_state);
    void OnChangeRootTabEnabled(bool IsEnabled);
    void TagHoverButton(int32 Index);
    void TagClickButton(ESGFriendPlayerCardDialog edit_mode);
    void OnChangeTagCategory(int32 max_index, int32 select_index, ESGFriendTagCategory tag_category);
    void OnCheckDialogBack(bool is_dialog_back);
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void SetDrawOrderText(bool is_back, bool is_frame_or_chara);
    void OnChangeDrawOrderChara(int32 draw_order_chara);
    void OnChangeDrawOrderFrame(int32 draw_order_frame);
    void OnSetCharaEditState(bool is_edit);
    void WidgetAnimationEvt_Anim_Dialog_Close_K2Node_WidgetAnimationEvent_2();
    void OnSetFrameTexture(class UTexture2D* Texture);
    void OnSetBackGroundTexture(class UTexture2D* Texture);
    void OnSetPoseModel(int32 model_index);
    void OnSetFacialModel(int32 model_index);
    void OnRotateZCharacter(int32 model_index, float rotateZ);
    void EquipClickButton(ESGFriendPlayerCardDialog edit_mode);
    void OnChangeEquipDialog(int32 select_index);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnSetVisibleCharaModel(int32 model_index, bool is_chara, bool is_illustration, bool is_edit);
    void OnReversalCharacter(int32 model_index, int32 reversal);
    void OnCaptureCard(const TMap<class ESGFriendProfileInfoType, class FString>& playercard_profile_info, const TMap<class ESGFriendCardInfoType, class FString>& playercard_card_info);
    void OnChangePreMode();
    void OnSetIllustraitonTexture(class UTexture2D* Texture);
    void OnSetIllustration(bool is_illustrate, bool is_chara1, bool is_chara2, bool is_edit);
    void OnIllustrationDisableCBT();
    void OnSetCharaModel(bool is_chara_model1, bool is_chara_model2, bool is_one, bool is_edit);
    void OnScroll(ESGFriendPlayerCardDialog dialog, bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_FriendPlayerCard(int32 EntryPoint);
    void PlayerCardChangePreMode__DelegateSignature();
    void PlayerCardRootTabMode__DelegateSignature(bool is_enable);
    void PlayerCardButtonClicked__DelegateSignature(ESGFriendPlayerCardDialog edit_mode);
    void PlayerCardButtonHovered__DelegateSignature(int32 Index, ESGFriendPlayerCardDialog edit_mode, int32 view_range_top, bool is_edit_card);
}; // Size: 0x782

#endif
