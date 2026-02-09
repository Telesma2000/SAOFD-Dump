#ifndef UE4SS_SDK_WBP_ChallengeListWeekly_HPP
#define UE4SS_SDK_WBP_ChallengeListWeekly_HPP

class UWBP_ChallengeListWeekly_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UScrollBox* ScrollBox;                                                      // 0x0288 (size: 0x8)

    ESlateVisibility GetScrollBarVisibility();
    void UpdateScroll(class USGFocusWidget* Widget);
    void Setup(TArray<FSGChallengeData>& WeeklyChallenge);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_ChallengeListWeekly(int32 EntryPoint);
}; // Size: 0x290

#endif
