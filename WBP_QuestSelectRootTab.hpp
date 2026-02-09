#ifndef UE4SS_SDK_WBP_QuestSelectRootTab_HPP
#define UE4SS_SDK_WBP_QuestSelectRootTab_HPP

class UWBP_QuestSelectRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ChangeMapOpacity;                                         // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ChangeMap;                                                // 0x0300 (size: 0x8)
    class UWidgetAnimation* Show;                                                     // 0x0308 (size: 0x8)
    class UWidgetAnimation* Close;                                                    // 0x0310 (size: 0x8)
    class UBorder* BDR_Difficulty_Base;                                               // 0x0318 (size: 0x8)
    class UBorder* BDR_Skin_Base;                                                     // 0x0320 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RootTab;                                      // 0x0328 (size: 0x8)
    class UImage* IMG_MapImage;                                                       // 0x0330 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0338 (size: 0x8)
    class UOverlay* OVL_RootTab;                                                      // 0x0340 (size: 0x8)
    class URichTextBlock* RichTextBlock_Lock;                                         // 0x0348 (size: 0x8)
    class UTextBlock* TextBlock_QuestType;                                            // 0x0350 (size: 0x8)
    class UTextBlock* TextBlock_Title;                                                // 0x0358 (size: 0x8)
    class UVGScrollBox* VGSCROLL_QuestList;                                           // 0x0360 (size: 0x8)
    class UVGTextBlock* VGTXT_MapName;                                                // 0x0368 (size: 0x8)
    class UWBP_QuestInfomation_C* WBP_QuestInfomation;                                // 0x0370 (size: 0x8)
    class UWBP_QuestInfomationNonBattle_C* WBP_QuestInfomationNonBattle;              // 0x0378 (size: 0x8)
    class UWBP_TypeSelecter_C* WBP_TypeSelecter;                                      // 0x0380 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Lock;                                       // 0x0388 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_QuestInfo;                                  // 0x0390 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_QuestType;                                  // 0x0398 (size: 0x8)
    class UWidgetSwitcher* WS_Difficulty;                                             // 0x03A0 (size: 0x8)
    class UWidgetSwitcher* WS_Skin;                                                   // 0x03A8 (size: 0x8)
    FWBP_QuestSelectRootTab_COnChangeChapterTabIndexDispatcher OnChangeChapterTabIndexDispatcher; // 0x03B0 (size: 0x10)
    void OnChangeChapterTabIndexDispatcher(int32 chapter);
    FWBP_QuestSelectRootTab_COnChangeSelectedQuestDispatcher OnChangeSelectedQuestDispatcher; // 0x03C0 (size: 0x10)
    void OnChangeSelectedQuestDispatcher(int32 QuestId);
    TArray<class UWBP_QuestSelectButton_C*> QuestList;                                // 0x03D0 (size: 0x10)
    FWBP_QuestSelectRootTab_COnDisidedQuestDispatcher OnDisidedQuestDispatcher;       // 0x03E0 (size: 0x10)
    void OnDisidedQuestDispatcher(int32 QuestId);
    FWBP_QuestSelectRootTab_COnToggleQuestTypeDispatcher OnToggleQuestTypeDispatcher; // 0x03F0 (size: 0x10)
    void OnToggleQuestTypeDispatcher();
    TArray<class UVGTextBlock*> RootTabText;                                          // 0x0400 (size: 0x10)
    FSlateColor Text_Color_Select;                                                    // 0x0410 (size: 0x14)
    FSlateColor Text_Color_Normal;                                                    // 0x0424 (size: 0x14)
    FLinearColor TextOutline_Color;                                                   // 0x0438 (size: 0x10)
    FWBP_QuestSelectRootTab_COnHoverdQuestButtonDispatcher OnHoverdQuestButtonDispatcher; // 0x0448 (size: 0x10)
    void OnHoverdQuestButtonDispatcher(int32 Index, int32 QuestId);
    TArray<class UWBP_SelectEffect_C*> SelectEffects;                                 // 0x0458 (size: 0x10)
    int32 PrevQuestId;                                                                // 0x0468 (size: 0x4)

    void ChangeLockDLC(bool IsLock, FText LockText);
    ESlateVisibility GetScrollBarVisibility();
    void SetupListName(int32 chapter);
    void GetAddQuestTabText(int32 Index, FVGTextSymbol& TextID);
    void TextInitilize();
    void Scroll(bool isUp, double delta_time);
    void UpdateSkin();
    void UpdateStoryDifficulty();
    void SetTextColorAndOutline(class UTextBlock* Target, FSlateColor TextColor, int32 OutlineSize, FLinearColor OutlineColor);
    void UpdateQuestInfomation(int32 QuestId, FSGQuestInformationParameter Parameters);
    void ShowQuestInfomation(bool isShow);
    void SetupSubQuestTab(bool IsEnabled);
    void SetupChapterTab(int32 Index, bool IsEnabled, bool isVisibility, bool IsSelect, bool IsSubNew);
    void ChangeSelectedQuest(int32 Index);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void BndEvt__WBP_QuestSelectRootTab_WBP_TypeSelecter_K2Node_ComponentBoundEvent_0_OnClickLeftArrowButton__DelegateSignature();
    void BndEvt__WBP_QuestSelectRootTab_WBP_TypeSelecter_K2Node_ComponentBoundEvent_1_OnClickRightArrowButton__DelegateSignature();
    void OnInitialized();
    void ExecuteUbergraph_WBP_QuestSelectRootTab(int32 EntryPoint);
    void OnHoverdQuestButtonDispatcher__DelegateSignature(int32 Index, int32 QuestId);
    void OnToggleQuestTypeDispatcher__DelegateSignature();
    void OnDisidedQuestDispatcher__DelegateSignature(int32 QuestId);
    void OnChangeSelectedQuestDispatcher__DelegateSignature(int32 QuestId);
    void OnChangeChapterTabIndexDispatcher__DelegateSignature(int32 chapter);
}; // Size: 0x46C

#endif
