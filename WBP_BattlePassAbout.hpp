#ifndef UE4SS_SDK_WBP_BattlePassAbout_HPP
#define UE4SS_SDK_WBP_BattlePassAbout_HPP

class UWBP_BattlePassAbout_C : public USGBattlePassAboutWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UWidgetAnimation* Anim_ChangePage_Left;                                     // 0x0580 (size: 0x8)
    class UWidgetAnimation* Anim_ChangePage_Right;                                    // 0x0588 (size: 0x8)
    class UHorizontalBox* HorizontalBox_PageDot;                                      // 0x0590 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0598 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Infomation;                                       // 0x05A0 (size: 0x8)
    class UWBP_BattlePassLeftArrowButton_C* WBP_BattlePassLeftArrowButton;            // 0x05A8 (size: 0x8)
    class UWBP_BattlePassRightArrowButton_C* WBP_BattlePassRightArrowButton;          // 0x05B0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x05B8 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage_Next;                                 // 0x05C0 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage_Prev;                                 // 0x05C8 (size: 0x8)
    int32 CurrentPage;                                                                // 0x05D0 (size: 0x4)
    int32 MaxPage;                                                                    // 0x05D4 (size: 0x4)
    class UUMGSequencePlayer* PlaingAnimation;                                        // 0x05D8 (size: 0x8)
    TArray<class UImage*> PageIcon;                                                   // 0x05E0 (size: 0x10)

    void SetBattlePassName(FText Name);
    void UpdateInfomationText();
    void UpdatePageIcon();
    void Setup_PageIcon(int32 IconNum);
    void FinishedAnimation();
    void ChangePage(bool isLeft);
    void Setup();
    void Construct();
    void OnFinishedAnimationLeft();
    void OnFinishedAnimationRight();
    void PreConstruct(bool IsDesignTime);
    void OnChangePage(bool isLeft);
    void OnSetup();
    void ExecuteUbergraph_WBP_BattlePassAbout(int32 EntryPoint);
}; // Size: 0x5F0

#endif
