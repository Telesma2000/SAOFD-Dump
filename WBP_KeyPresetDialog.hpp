#ifndef UE4SS_SDK_WBP_KeyPresetDialog_HPP
#define UE4SS_SDK_WBP_KeyPresetDialog_HPP

class UWBP_KeyPresetDialog_C : public USGKeyPresetDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0858 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x0860 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x0868 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0870 (size: 0x8)
    class UWBP_NavigationBarForDialog_C* NavigationBar;                               // 0x0878 (size: 0x8)
    class UScrollBox* SCROLL_ButtonList;                                              // 0x0880 (size: 0x8)
    class UUniformGridPanel* UGP_TypeA;                                               // 0x0888 (size: 0x8)
    class UUniformGridPanel* UGP_TypeB;                                               // 0x0890 (size: 0x8)
    class UUniformGridPanel* UGP_TypeC;                                               // 0x0898 (size: 0x8)
    class UUniformGridPanel* UGP_TypeD;                                               // 0x08A0 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x08A8 (size: 0x8)
    class UWBP_KeyPresetDecideButton_C* WBP_KeyPresetDecideButton;                    // 0x08B0 (size: 0x8)
    class UWidgetSwitcher* WS_ButtonList;                                             // 0x08B8 (size: 0x8)

    ESlateVisibility GetScrollBarVisibility();
    void ChangePage(int32 Index);
    void CreateListItem(ESGCharacterControlType Type);
    void GetNewScrollOffset(bool isAdd, double delta_time, double& Value);
    void GetButtonTypeIndex(ESGOptionType Type, int32& Index);
    void PreConstruct(bool IsDesignTime);
    void OnOpenWidget();
    void OnCloseWidget();
    void OnAnimationFinished(const class UWidgetAnimation* Animation);
    void OnMoveScroll(bool isUp, float DeltaTime);
    void OnSetupKeyData(ESGCharacterControlType Type, int32 defaultIndex);
    void OnChangePage(int32 Index);
    void ExecuteUbergraph_WBP_KeyPresetDialog(int32 EntryPoint);
}; // Size: 0x8C0

#endif
