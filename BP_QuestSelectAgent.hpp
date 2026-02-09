#ifndef UE4SS_SDK_BP_QuestSelectAgent_HPP
#define UE4SS_SDK_BP_QuestSelectAgent_HPP

class ABP_QuestSelectAgent_C : public ASGQuestSelectAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0618 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0620 (size: 0x8)

    void InitSelectTab();
    void GetQuestIndex(int32& Index);
    void DefaultSelectQuestList(bool IsInitial);
    void SetSubQuestTab();
    void InitChapterTab();
    int32 GetCurrentQuestId();
    void UpdateQuestList();
    void PostBeginPlay();
    void OnChangeChapterTab(int32 chapter);
    void OnChangeSelectedQuest(int32 QuestId);
    void OnUpdateSelectedQuest(bool isUp);
    void OnDisidedQuestCall(int32 QuestId);
    void OnShowQuestInfos(bool isShow);
    void OnUpdateQuestInfos(int32 QuestId);
    void OnUpdateQuestType(ESGStoryQuestType Type);
    void OnToggleQuestType();
    void OnToggleQuestTypeEvent();
    void OnHoverdQuestButton(int32 QuestId);
    void OnUpdateDifficulty();
    void OnUpdateSkin();
    void ExecuteUbergraph_BP_QuestSelectAgent(int32 EntryPoint);
}; // Size: 0x628

#endif
