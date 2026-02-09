#ifndef UE4SS_SDK_WBP_CharacterSelectParty_HPP
#define UE4SS_SDK_WBP_CharacterSelectParty_HPP

class UWBP_CharacterSelectParty_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UHorizontalBox* HRZ_Badges;                                                 // 0x0280 (size: 0x8)
    class UHorizontalBox* HRZ_CharacterRankStar;                                      // 0x0288 (size: 0x8)
    class UImage* IMG_Badge_1;                                                        // 0x0290 (size: 0x8)
    class UImage* IMG_Badge_2;                                                        // 0x0298 (size: 0x8)
    class UImage* IMG_Badge_3;                                                        // 0x02A0 (size: 0x8)
    class UImage* IMG_Character;                                                      // 0x02A8 (size: 0x8)
    class UImage* IMG_Star_1;                                                         // 0x02B0 (size: 0x8)
    class UImage* IMG_Star_2;                                                         // 0x02B8 (size: 0x8)
    class UImage* IMG_Star_3;                                                         // 0x02C0 (size: 0x8)
    class UImage* IMG_Star_4;                                                         // 0x02C8 (size: 0x8)
    class UImage* IMG_Star_5;                                                         // 0x02D0 (size: 0x8)
    class UTextBlock* TextBlock_Count;                                                // 0x02D8 (size: 0x8)
    class UVGTextBlock* VGTXT_Character;                                              // 0x02E0 (size: 0x8)
    class UVGTextBlock* VGTXT_PlayerName;                                             // 0x02E8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_CenterBase;                                 // 0x02F0 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_LeftBase;                                   // 0x02F8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_RightBase;                                  // 0x0300 (size: 0x8)
    class UWidgetSwitcher* WS_Base;                                                   // 0x0308 (size: 0x8)
    class UWidgetSwitcher* WS_Frame;                                                  // 0x0310 (size: 0x8)
    class UWidgetSwitcher* WS_HexBase;                                                // 0x0318 (size: 0x8)
    class UWidgetSwitcher* WS_Icon;                                                   // 0x0320 (size: 0x8)
    class UWidgetSwitcher* WS_PlatformIcon;                                           // 0x0328 (size: 0x8)

    void SetTextureSize(class UImage* Image, FVector2D Size);
    void SetVisibilityStars(int32 VisibleNum, int32 BigNum, int32 SmallNum);
    void GetAllBaseImage(TArray<class UImage*>& Images);
    void UpdateCountDown(int32 Count, bool IsSelf);
    void SetBadgesImage(TArray<class UTexture2D*>& Texture);
    void SetPlatformIcon(bool isSame);
    void SetNPCCharaIcon(bool is_decide);
    void SetBaseDecide(bool is_decide);
    void SetUpBase(int32 base_edge_index, bool is_right, bool IsLeader);
    void SetSelectPartyIconTexture(class UTexture* Texture, bool is_silhouette);
    void Set Other Player Info(FText Name, bool IsSingleQuest, int32 state_platform);
    void SetCharacterSelectName(FText Name, bool is_decide);
    void Construct();
    void ExecuteUbergraph_WBP_CharacterSelectParty(int32 EntryPoint);
}; // Size: 0x330

#endif
