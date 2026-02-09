#ifndef UE4SS_SDK_WBP_QuestSelect_HPP
#define UE4SS_SDK_WBP_QuestSelect_HPP

class UWBP_QuestSelect_C : public USGQuestSelectWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0590 (size: 0x8)
    class UWBP_QuestSelectRootTab_C* WBP_QuestSelectRootTab;                          // 0x0598 (size: 0x8)
    FWBP_QuestSelect_COnChangeChapterTab OnChangeChapterTab;                          // 0x05A0 (size: 0x10)
    void OnChangeChapterTab(int32 chapter);
    FWBP_QuestSelect_COnChangeSelectedQuestData OnChangeSelectedQuestData;            // 0x05B0 (size: 0x10)
    void OnChangeSelectedQuestData(int32 QuestId);
    FWBP_QuestSelect_COnDisidedQuest OnDisidedQuest;                                  // 0x05C0 (size: 0x10)
    void OnDisidedQuest(int32 QuestId);
    FWBP_QuestSelect_COnToggleQuestTypeDispatcher OnToggleQuestTypeDispatcher;        // 0x05D0 (size: 0x10)
    void OnToggleQuestTypeDispatcher();
    FWBP_QuestSelect_COnHoverdQuestButtonDispatcher OnHoverdQuestButtonDispatcher;    // 0x05E0 (size: 0x10)
    void OnHoverdQuestButtonDispatcher(int32 QuestId);

    class USGTypeSelecterWidget* GetTypeSelecterWidget();
    void HoveredQuestButton(int32 Index, int32 QuestId);
    int32 GetScrollBoxIndex();
    void UpdateQuestInfos(int32 QuestId, FSGQuestInformationParameter InfoParameter);
    void ShowQuestInfos(bool isShow);
    void SetupSubQuestTab(bool IsEnabled);
    void SetupChapterTab(int32 chapter, bool IsEnabled, bool IsVisilibity, bool IsSelect, bool IsSubNew);
    void GetCurrentQuestId(int32& QuestId);
    void SetupQuestList(TArray<FSGQuestDataRow>& dataList, TArray<FSGStoryQuestInfoRow>& InfoList, TArray<ESGQuestClearType>& ClearTypeListEasy, TArray<ESGQuestClearType>& ClearTypeListNormal);
    void Construct();
    void OnChangeChapterTabIndex(int32 chapter);
    void OnChangeSelectedQuest(int32 QuestId);
    void OnChangeSelectedIndex(int32 Index);
    void OnDisidedQuestCall(int32 QuestId);
    void OnToggleQuestType();
    void OnScroll(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_QuestSelect(int32 EntryPoint);
    void OnHoverdQuestButtonDispatcher__DelegateSignature(int32 QuestId);
    void OnToggleQuestTypeDispatcher__DelegateSignature();
    void OnDisidedQuest__DelegateSignature(int32 QuestId);
    void OnChangeSelectedQuestData__DelegateSignature(int32 QuestId);
    void OnChangeChapterTab__DelegateSignature(int32 chapter);
}; // Size: 0x5F0

#endif
