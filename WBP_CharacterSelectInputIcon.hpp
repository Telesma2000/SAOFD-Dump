#ifndef UE4SS_SDK_WBP_CharacterSelectInputIcon_HPP
#define UE4SS_SDK_WBP_CharacterSelectInputIcon_HPP

class UWBP_CharacterSelectInputIcon_C : public USGCharacterSelectInputIconWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0348 (size: 0x8)
    class UImage* Image_Lock;                                                         // 0x0350 (size: 0x8)
    class UImage* IMG_CharaFace;                                                      // 0x0358 (size: 0x8)
    class UImage* IMG_Clear;                                                          // 0x0360 (size: 0x8)
    class UImage* IMG_Decide;                                                         // 0x0368 (size: 0x8)
    class UImage* IMG_Favorite;                                                       // 0x0370 (size: 0x8)
    class UImage* IMG_Select;                                                         // 0x0378 (size: 0x8)
    class UImage* IMG_Shear_Focus;                                                    // 0x0380 (size: 0x8)
    class UOverlay* Overlay_SelectName;                                               // 0x0388 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Name;                                             // 0x0390 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Icon;                                       // 0x0398 (size: 0x8)
    FWBP_CharacterSelectInputIcon_COnSelectDispatcher OnSelectDispatcher;             // 0x03A0 (size: 0x10)
    void OnSelectDispatcher(EVGCharaUnique CharaUID, class UWBP_CharacterSelectInputIcon_C* IconWidget, int32 SelectIndex, bool is_enable);
    bool IsNameTextBottom;                                                            // 0x03B0 (size: 0x1)
    FWBP_CharacterSelectInputIcon_COnDecideDispatcher OnDecideDispatcher;             // 0x03B8 (size: 0x10)
    void OnDecideDispatcher(EVGCharaUnique CharaUID, class UWBP_CharacterSelectInputIcon_C* IconWidget, bool is_enable);
    bool IsCharaEnable;                                                               // 0x03C8 (size: 0x1)
    int32 selectCount;                                                                // 0x03CC (size: 0x4)
    bool isSelectPlayer;                                                              // 0x03D0 (size: 0x1)
    bool IsUnappeared;                                                                // 0x03D1 (size: 0x1)
    bool IsDecideSelf;                                                                // 0x03D2 (size: 0x1)

    void SetShowLock(bool isShow);
    void SetShowClear(bool isShow);
    void ChangedFocus(bool IsFocus);
    void SetShowGroup(bool isShow);
    void SetSilhouetteParam(bool is_silhouette, bool is_enable);
    void SetCharacterEnable(bool is_enable);
    void SetDecideIcon(bool is_decide, bool IsSelf);
    void SetSelectCount(bool is_select, bool is_player);
    void SelectCharacterIcon();
    void GetCharaEnable(bool& IsCharaEnable);
    void SetBrushTintColor(bool is_focus, bool is_player);
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void GetCharaUID(EVGCharaUnique& CharaUID);
    void SetCharacterName(FText CharacterName);
    void Set Select Icon Texture(class UTexture2D* Texture);
    void SetEnableSelect(bool Enable, bool IsFocus);
    void Construct();
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_CharacterSelectInputIcon(int32 EntryPoint);
    void OnDecideDispatcher__DelegateSignature(EVGCharaUnique CharaUID, class UWBP_CharacterSelectInputIcon_C* IconWidget, bool is_enable);
    void OnSelectDispatcher__DelegateSignature(EVGCharaUnique CharaUID, class UWBP_CharacterSelectInputIcon_C* IconWidget, int32 SelectIndex, bool is_enable);
}; // Size: 0x3D3

#endif
