#ifndef UE4SS_SDK_WBP_FriendPlayerCardButton_HPP
#define UE4SS_SDK_WBP_FriendPlayerCardButton_HPP

class UWBP_FriendPlayerCardButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_Button;                                                         // 0x0280 (size: 0x8)
    class UImage* IMG_Focus_Image;                                                    // 0x0288 (size: 0x8)
    class UOverlay* OVL_Button;                                                       // 0x0290 (size: 0x8)
    class UOverlay* OVL_ButtonTexture;                                                // 0x0298 (size: 0x8)
    class USizeBox* SIZE_Button;                                                      // 0x02A0 (size: 0x8)
    class USizeBox* SIZE_ButtonTexture;                                               // 0x02A8 (size: 0x8)
    class UVGTextBlock* VGTXT_Title;                                                  // 0x02B0 (size: 0x8)
    class UWBP_RoundTripScrollWidget_C* WBP_RoundTripScrollWidget;                    // 0x02B8 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x02C0 (size: 0x8)
    class UWidgetSwitcher* WS_Base;                                                   // 0x02C8 (size: 0x8)
    class UWidgetSwitcher* WS_Button;                                                 // 0x02D0 (size: 0x8)
    class UWidgetSwitcher* WS_Focus;                                                  // 0x02D8 (size: 0x8)
    class UWidgetSwitcher* WS_Select;                                                 // 0x02E0 (size: 0x8)
    FWBP_FriendPlayerCardButton_COnClickButton OnClickButton;                         // 0x02E8 (size: 0x10)
    void OnClickButton(ESGFriendPlayerCardDialog edit_mode);
    FWBP_FriendPlayerCardButton_COnHoverButton OnHoverButton;                         // 0x02F8 (size: 0x10)
    void OnHoverButton(int32 Index);
    int32 NumberIndex;                                                                // 0x0308 (size: 0x4)
    ESGFriendPlayerCardSelectBar FriendSelectBar;                                     // 0x030C (size: 0x1)
    ESGFriendPlayerCardDialog DialogMode;                                             // 0x030D (size: 0x1)
    FVector2D WidgetSize;                                                             // 0x0310 (size: 0x10)
    FVector2D ImageWidgetSize;                                                        // 0x0320 (size: 0x10)
    bool IsEditable;                                                                  // 0x0330 (size: 0x1)
    FText Text;                                                                       // 0x0338 (size: 0x18)
    bool IsCBT;                                                                       // 0x0350 (size: 0x1)

    void SetVisibleButton(bool is_visible);
    void SetEnableButton(bool is_enable);
    void SetImageWidgetSize(FVector2D Size);
    void SetInfoButton(class USGFriendPlayerCardAgent* Agent, int32 select_index, bool is_set_data);
    void SetPlayerCardTexture(class UTexture2D* Texture);
    void SetButtonBaseImage(int32 ID);
    void SetWidgetSize(FVector2D Size);
    void SetIsEnableBackground(bool is_enable);
    void SetupPlayerCard(int32 Index, bool is_now_edit, class USGFriendPlayerCardAgent* Agent);
    void SetPlayerCardText(FText Text);
    void Update Select(bool is_select, bool not_effect);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WBP_FriendPlayerCardButton(int32 EntryPoint);
    void OnHoverButton__DelegateSignature(int32 Index);
    void OnClickButton__DelegateSignature(ESGFriendPlayerCardDialog edit_mode);
}; // Size: 0x351

#endif
