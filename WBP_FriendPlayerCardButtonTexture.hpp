#ifndef UE4SS_SDK_WBP_FriendPlayerCardButtonTexture_HPP
#define UE4SS_SDK_WBP_FriendPlayerCardButtonTexture_HPP

class UWBP_FriendPlayerCardButtonTexture_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* Image_BackGround;                                                   // 0x0280 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0288 (size: 0x8)
    class UOverlay* Overlay_Select;                                                   // 0x0290 (size: 0x8)
    class USizeBox* SizeBox_Base;                                                     // 0x0298 (size: 0x8)
    FWBP_FriendPlayerCardButtonTexture_COnClickButton OnClickButton;                  // 0x02A0 (size: 0x10)
    void OnClickButton(ESGFriendPlayerCardDialog edit_mode);
    FWBP_FriendPlayerCardButtonTexture_COnHoverButton OnHoverButton;                  // 0x02B0 (size: 0x10)
    void OnHoverButton(int32 Index);
    int32 NumberIndex;                                                                // 0x02C0 (size: 0x4)
    bool Is Enable Texture;                                                           // 0x02C4 (size: 0x1)

    void SetEnableTexture(bool is_enable);
    void SetSizeBox(bool is_title);
    void Update Select Bar(bool is_select);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnSetPlayerCardTexture(class UTexture2D* Texture);
    void SetupPlayerCard(int32 Index, class USGFriendPlayerCardAgent* Agent);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void UpdateTextureSize();
    void ExecuteUbergraph_WBP_FriendPlayerCardButtonTexture(int32 EntryPoint);
    void OnHoverButton__DelegateSignature(int32 Index);
    void OnClickButton__DelegateSignature(ESGFriendPlayerCardDialog edit_mode);
}; // Size: 0x2C5

#endif
