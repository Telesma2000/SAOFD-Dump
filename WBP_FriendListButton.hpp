#ifndef UE4SS_SDK_WBP_FriendListButton_HPP
#define UE4SS_SDK_WBP_FriendListButton_HPP

class UWBP_FriendListButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UBorder* Border_Base;                                                       // 0x0280 (size: 0x8)
    class UOverlay* Overlay_Button;                                                   // 0x0288 (size: 0x8)
    class USizeBox* SizeBox_ButtonSize;                                               // 0x0290 (size: 0x8)
    class UWidgetSwitcher* Sw_PlatformIcon;                                           // 0x0298 (size: 0x8)
    class UVGTextBlock* VGText_PlayerName;                                            // 0x02A0 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x02A8 (size: 0x8)
    FWBP_FriendListButton_COnClickButton OnClickButton;                               // 0x02B0 (size: 0x10)
    void OnClickButton(int32 number_index);
    FWBP_FriendListButton_COnHoverButton OnHoverButton;                               // 0x02C0 (size: 0x10)
    void OnHoverButton(int32 number_index);
    int32 NumberIndex;                                                                // 0x02D0 (size: 0x4)
    FVector2D ButtonSize;                                                             // 0x02D8 (size: 0x10)

    void SetButtonSIze(FVector2D ButtonSize);
    void SetPlatformTexture(bool my_platform);
    void SetNumberIndex(int32 Index);
    void SetPlayerName(FString player_name);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void SetFriendListText(FText Text);
    void Update Select(bool is_select);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_WBP_FriendListButton(int32 EntryPoint);
    void OnHoverButton__DelegateSignature(int32 number_index);
    void OnClickButton__DelegateSignature(int32 number_index);
}; // Size: 0x2E8

#endif
