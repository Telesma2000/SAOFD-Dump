#ifndef UE4SS_SDK_WBP_CharacterRankUp_HPP
#define UE4SS_SDK_WBP_CharacterRankUp_HPP

class UWBP_CharacterRankUp_C : public USGCharacterRankUpWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0598 (size: 0x8)
    class UImage* IMG_PlayerRank;                                                     // 0x05A0 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x05A8 (size: 0x8)
    class UOverlay* OVL_VoiceText;                                                    // 0x05B0 (size: 0x8)
    class USGWidgetSwitcher* SGWS_CharacterRankUp;                                    // 0x05B8 (size: 0x8)
    class UTextBlock* TextBlock_VoiceText;                                            // 0x05C0 (size: 0x8)
    class UUniformGridPanel* UGP_CharacterList;                                       // 0x05C8 (size: 0x8)
    class UVGScrollBox* VGSCROLL_Character;                                           // 0x05D0 (size: 0x8)
    class UWBP_BattleResultCharacterRank_C* WBP_CharacterRank;                        // 0x05D8 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem;                        // 0x05E0 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_1;                      // 0x05E8 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_2;                      // 0x05F0 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_3;                      // 0x05F8 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_4;                      // 0x0600 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_5;                      // 0x0608 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_6;                      // 0x0610 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_7;                      // 0x0618 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_8;                      // 0x0620 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_9;                      // 0x0628 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_10;                     // 0x0630 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_11;                     // 0x0638 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_12;                     // 0x0640 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_13;                     // 0x0648 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_14;                     // 0x0650 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_15;                     // 0x0658 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_16;                     // 0x0660 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_17;                     // 0x0668 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_18;                     // 0x0670 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_19;                     // 0x0678 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_20;                     // 0x0680 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_21;                     // 0x0688 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_22;                     // 0x0690 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_23;                     // 0x0698 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_24;                     // 0x06A0 (size: 0x8)
    class UWBP_CharacterRankUpItem_C* WBP_CharacterRankUpItem_25;                     // 0x06A8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem;                                  // 0x06B0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_ConsumableItem_1;                                // 0x06B8 (size: 0x8)
    FVector2D PlayerRankImageBasePosition;                                            // 0x06C0 (size: 0x10)
    bool IsPlayCustomizeMotion;                                                       // 0x06D0 (size: 0x1)
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x06D8 (size: 0x8)

    void Setup3DCharacterAnimation(int32 Index);
    bool IsFinished();
    bool IsEnableSkip();
    void ChangeDisplayVoiceText(bool isShow, FText Text);
    void Begin Character Rank Exp();
    void InitCharacterRank();
    void SetupCharacterList(class ASGCharacterRankUpAgent* Agent);
    void Construct();
    void OnChangeCursor(int32 prev_index, int32 now_index, int32 view_range_top);
    void OnSetupCharacterList();
    void OnChangeMode(int32 State);
    void OnChangeVoiceText(bool isShow, FText Text);
    void OnSkipCharacterRankUpProcessing();
    void OnSetupCompletedPreviewCharacter(int32 Index);
    void OnStartPlayNextExpUp();
    void OnStartFinishedBarUp();
    void OnUpdateCharacterInfo(int32 Index, const FSGCharacterRankUpDisplayData& display_data);
    void OnStartCharacterRankAnimation();
    void OnStartFadeOut();
    void OnUpdateCharacterRankUpItem(int32 Num);
    void OnUpdateCharacterRankUpPiece(int32 Num);
    void ExecuteUbergraph_WBP_CharacterRankUp(int32 EntryPoint);
}; // Size: 0x6E0

#endif
