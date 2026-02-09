#ifndef UE4SS_SDK_WBP_Option_HPP
#define UE4SS_SDK_WBP_Option_HPP

class UWBP_Option_C : public USGOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x06E8 (size: 0x8)
    class UTextBlock* TextBlock_TrackingNumber;                                       // 0x06F0 (size: 0x8)
    class UWBP_OptionRootTab_C* WBP_OptionRootTab;                                    // 0x06F8 (size: 0x8)
    TMap<class ESGOptionType, class UUserWidget*> OptionItemMap;                      // 0x0700 (size: 0x50)
    FWBP_Option_COnChangeTabIndexDispatcher OnChangeTabIndexDispatcher;               // 0x0750 (size: 0x10)
    void OnChangeTabIndexDispatcher(ESGOptionCategory Category);
    FVGTextSymbol LabelTextID;                                                        // 0x0760 (size: 0x8)
    FVGTextSymbol InfoTextId;                                                         // 0x0768 (size: 0x8)

    void ResetAll();
    void SetEnableTab(ESGOptionCategory Category, bool IsEnable);
    void ChangedCulture();
    ESGOptionType GetCurrentType();
    TMap<class ESGOptionType, class FKey> GetKeyConfigAllValue();
    FKey GetKeyConfigValue(ESGOptionType Type);
    void UpdateKeyconfig(int32 Index, FKey Key);
    int32 GetScrollBoxIndex(class UVGScrollBox* Category);
    void ChangeHoveredItem(bool IsHovered, ESGOptionCategory Category, int32 Index);
    void GetItemIndex(ESGOptionCategory Category, int32& Index);
    TMap<ESGOptionType, int32> GetOptionAllValue();
    int32 GetOptionValue(ESGOptionType Type);
    void GetCurrentOptionWidget(ESGOptionCategory Category, class UWidget*& Widget);
    void SetOptionInfoText(ESGOptionType Type);
    void UpdateOptionInfo(class UWidget* Widget);
    void UpdateOptionData(bool isLeft, bool isStep);
    void SelectedItem(ESGOptionCategory Category, int32 Index);
    void UpdateScroll(ESGOptionCategory Category, int32 Index);
    bool IsTitleWidget(class UWidget* Widget);
    void UpdateSelectItemIndex(bool isAdd);
    ESGOptionCategory GetCurrentCategory();
    class UVGScrollBox* GetItemParent(ESGOptionCategory Category);
    void InitParam();
    void CreateButton(FSGOptionDataRow ItemData);
    void CreateKeyConfig(FSGOptionDataRow ItemData);
    void CreateSlider(FSGOptionDataRow ItemData);
    void CreateSpinBox(FSGOptionDataRow ItemData);
    void CreateTitle(FSGOptionDataRow ItemData);
    void CreateOptionItems();
    void Initilize();
    void InitilizeAll();
    void Construct();
    void OnInitilizeOptionAll();
    void OnInitilizeOption();
    void OnDialogResult(TEnumAsByte<EVGDialogButton::Type> Result);
    void OnShowDialog(const FText& titleText, const FText& infoText, int32 Index);
    void OnUpdateSelectItemIndex(bool isAdd);
    void OnUpdateOptionData(bool isLeft, bool isStep);
    void OnChangedTabIndex(ESGOptionCategory Category);
    void OnUpdateKeyconfigData(int32 Index, const FKey& Key);
    void OnShowPresetDialog(ESGOptionType Type, int32 Index);
    void OnPresetDialogResult(TEnumAsByte<EVGDialogButton::Type> Result);
    void OnChangedKeyConfigMode(bool isEdit);
    void OnUpdatePingText(const FText& Text);
    void OnUpdateScroll(ESGOptionCategory Category, int32 Index);
    void OnChangedFocus(class USGFocusWidget* Widget);
    void OnSetTrackingNumber(const FText& Text);
    void OnChangedCulture();
    void OnSetEnableTab(ESGOptionCategory Category, bool IsEnable);
    void OnResetAllItem();
    void OnChangeTabEnable(bool IsEnable);
    void OnScroll(ESGOptionCategory Category, bool isUp, float DeltaTime);
    void OnCreateItems();
    void ExecuteUbergraph_WBP_Option(int32 EntryPoint);
    void OnChangeTabIndexDispatcher__DelegateSignature(ESGOptionCategory Category);
}; // Size: 0x770

#endif
