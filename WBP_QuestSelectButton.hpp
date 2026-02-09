#ifndef UE4SS_SDK_WBP_QuestSelectButton_HPP
#define UE4SS_SDK_WBP_QuestSelectButton_HPP

class UWBP_QuestSelectButton_C : public USGQuestSelectButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* Hidden;                                                   // 0x0310 (size: 0x8)
    class UWidgetAnimation* Visible;                                                  // 0x0318 (size: 0x8)
    class UBorder* BDR_Base;                                                          // 0x0320 (size: 0x8)
    class UImage* IMG_Clear;                                                          // 0x0328 (size: 0x8)
    class UImage* IMG_New;                                                            // 0x0330 (size: 0x8)
    class UImage* IMG_Rank_Easy_A;                                                    // 0x0338 (size: 0x8)
    class UImage* IMG_Rank_Easy_B;                                                    // 0x0340 (size: 0x8)
    class UImage* IMG_Rank_Easy_C;                                                    // 0x0348 (size: 0x8)
    class UImage* IMG_Rank_Easy_D;                                                    // 0x0350 (size: 0x8)
    class UImage* IMG_Rank_Easy_S;                                                    // 0x0358 (size: 0x8)
    class UImage* IMG_Rank_Normal_A;                                                  // 0x0360 (size: 0x8)
    class UImage* IMG_Rank_Normal_A_S;                                                // 0x0368 (size: 0x8)
    class UImage* IMG_Rank_Normal_B;                                                  // 0x0370 (size: 0x8)
    class UImage* IMG_Rank_Normal_C;                                                  // 0x0378 (size: 0x8)
    class UImage* IMG_Rank_Normal_D;                                                  // 0x0380 (size: 0x8)
    class USizeBox* SIZE_ButtonSize;                                                  // 0x0388 (size: 0x8)
    class UVGTextBlock* VGTXT_Quest;                                                  // 0x0390 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x0398 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x03A0 (size: 0x8)
    class UWidgetSwitcher* WS_Rank_Easy;                                              // 0x03A8 (size: 0x8)
    class UWidgetSwitcher* WS_Rank_Normal;                                            // 0x03B0 (size: 0x8)
    class UWidgetSwitcher* WS_Type;                                                   // 0x03B8 (size: 0x8)
    FWBP_QuestSelectButton_COnHoverdDispatcher OnHoverdDispatcher;                    // 0x03C0 (size: 0x10)
    void OnHoverdDispatcher(int32 Index, int32 QuestId);
    int32 Index;                                                                      // 0x03D0 (size: 0x4)

    void SetClearState(ESGQuestClearType Easy, ESGQuestClearType Normal);
    void ChangedFocus(bool IsFocus);
    void SetIndex(int32 Index);
    void ChangeSelect(bool IsFocus);
    void SetShow(bool isShow);
    void OnUpdateHight(float hight);
    void OnInitWidgetData(const FText& caption, const FText& Title, ESGQuestClearType clearStateEasy, ESGQuestClearType clearStateNormal);
    void OnChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_QuestSelectButton(int32 EntryPoint);
    void OnHoverdDispatcher__DelegateSignature(int32 Index, int32 QuestId);
}; // Size: 0x3D4

#endif
