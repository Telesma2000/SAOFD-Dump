#ifndef UE4SS_SDK_WBP_BattlePassRootTab_HPP
#define UE4SS_SDK_WBP_BattlePassRootTab_HPP

class UWBP_BattlePassRootTab_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Challenge_FadeIn;                                    // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_BattlePass_FadeIn;                                   // 0x0288 (size: 0x8)
    class UTextBlock* TXT_BattlePassLimit;                                            // 0x0290 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0298 (size: 0x8)
    class UTextBlock* TXT_SeasonName;                                                 // 0x02A0 (size: 0x8)
    class UTextBlock* TXT_SeasonNameTemp;                                             // 0x02A8 (size: 0x8)
    class UWBP_BattlePassBasic_C* WBP_BattlePassBasic;                                // 0x02B0 (size: 0x8)
    class UWBP_BattlePassChallenge_C* WBP_BattlePassChallenge;                        // 0x02B8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_1;                     // 0x02C0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_2;                     // 0x02C8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_3;                     // 0x02D0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_4;                     // 0x02D8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Col;                                        // 0x02E0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_GDLuckBooster;                              // 0x02E8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_GTLuckBooster;                              // 0x02F0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Luckbooster;                                // 0x02F8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Medal;                                      // 0x0300 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_TalismanMoney;                              // 0x0308 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0310 (size: 0x8)
    class UWBP_TypeSwitcher_C* WBP_TypeSwitcher;                                      // 0x0318 (size: 0x8)
    FWBP_BattlePassRootTab_COnClickedButtonArrowDispatcher OnClickedButtonArrowDispatcher; // 0x0320 (size: 0x10)
    void OnClickedButtonArrowDispatcher();
    bool IsFirstPlay;                                                                 // 0x0330 (size: 0x1)
    int32 NowIndex;                                                                   // 0x0334 (size: 0x4)

    void SetBattlePassName(FText Name);
    void SetTabIndex(int32 Index);
    void GetEnumMapIndex(int32 Index, int32& RetIndex);
    void Construct();
    void OnInitialized();
    void ExecuteUbergraph_WBP_BattlePassRootTab(int32 EntryPoint);
    void OnClickedButtonArrowDispatcher__DelegateSignature();
}; // Size: 0x338

#endif
