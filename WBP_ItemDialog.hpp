#ifndef UE4SS_SDK_WBP_ItemDialog_HPP
#define UE4SS_SDK_WBP_ItemDialog_HPP

class UWBP_ItemDialog_C : public USGItemDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0828 (size: 0x8)
    class UWidgetAnimation* Anim_CloseDialog;                                         // 0x0830 (size: 0x8)
    class UWidgetAnimation* Anim_OpenDialog;                                          // 0x0838 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0840 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x0848 (size: 0x8)
    class URichTextBlock* RICH_RewardList;                                            // 0x0850 (size: 0x8)
    class UScrollBox* ScrollBox_Body;                                                 // 0x0858 (size: 0x8)
    class UTextBlock* TextBlock_Caption;                                              // 0x0860 (size: 0x8)
    class UUniformGridPanel* UGP_RewardIconList;                                      // 0x0868 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0870 (size: 0x8)

    void MoveScroll(bool isUp, double DeltaTime);
    ESlateVisibility GetScrollBarVisibility();
    void SetupIcons(TArray<class UTexture2D*>& icons);
    void OnAddButton(class UPanelWidget* ParentContainer, FString String);
    void OnButtonItemClicked();
    void OnAnimationFinished(const class UWidgetAnimation* Animation);
    void OnOpenWidget();
    void OnCloseWidget();
    void OnAddItems(const TArray<FName>& ItemKeys);
    void OnSetupPlayerRankUp(const FText& CharaName, int32 NewRank);
    void OnSetupCharacterRankUp(const FText& caption, const FText& Body, int32 NewRank, EVGCharaUnique chara_unique, const FSGCharacterRankUpRewardBP& RewardData);
    void Construct();
    void WindowAnimationFinished(class UWBP_CommonWindow_C* Sender, bool IsOpen);
    void OnSetupText(const FText& caption, const FText& Body);
    void OnSetupItemIcons(const TArray<class UTexture2D*>& icons);
    void OnSetupBattlePassRankUp(const FText& caption, const FText& Body, const TArray<class UTexture2D*>& icons);
    void OnSetupCharacterRankUpForRankUpper(const FText& caption, const FText& Body, int32 NewRank, EVGCharaUnique chara_unique, const TArray<FSGCharacterRankUpRewardBP>& RewardData);
    void OnMoveScroll(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_ItemDialog(int32 EntryPoint);
}; // Size: 0x878

#endif
