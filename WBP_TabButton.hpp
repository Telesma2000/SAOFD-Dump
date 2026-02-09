#ifndef UE4SS_SDK_WBP_TabButton_HPP
#define UE4SS_SDK_WBP_TabButton_HPP

class UWBP_TabButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UBorder* BDR_ButtonBase;                                                    // 0x0308 (size: 0x8)
    class UBorder* BDR_UnreadCount_Base;                                              // 0x0310 (size: 0x8)
    class UImage* IMG_Notice;                                                         // 0x0318 (size: 0x8)
    class USizeBox* SIZE_Root;                                                        // 0x0320 (size: 0x8)
    class UTextBlock* TXT_Text_Normal;                                                // 0x0328 (size: 0x8)
    class UTextBlock* TXT_Text_Scale;                                                 // 0x0330 (size: 0x8)
    class UTextBlock* TXT_UnreadCount;                                                // 0x0338 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0340 (size: 0x8)
    class UWidgetSwitcher* WS_IconType;                                               // 0x0348 (size: 0x8)
    class UWidgetSwitcher* WS_TextType;                                               // 0x0350 (size: 0x8)
    FVGTextSymbol TextID;                                                             // 0x0358 (size: 0x8)
    FVector2D ButtonSize;                                                             // 0x0360 (size: 0x10)
    FVector2D ButtonMaxSize;                                                          // 0x0370 (size: 0x10)
    FVector2D ButtonMinSize;                                                          // 0x0380 (size: 0x10)
    bool ForceOneLine;                                                                // 0x0390 (size: 0x1)
    bool isChangeText;                                                                // 0x0391 (size: 0x1)

    void ReloadText_Tag(int32 Num);
    void SetText_Tag(FVGTextSymbol TextID, int32 Num);
    void SetVisibleApprovalIcon(int32 approval_count);
    void SetIconType(int32 sw_num);
    void SetTextId(FVGTextSymbol TextID);
    void SetTextType(bool OneLine);
    void ReloadText();
    void SetTabText(FText Text);
    void SetButtonMaxAndMinSIze(FVector2D ButtonMaxSize, FVector2D ButtonMinSize);
    void SetButtonSIze(FVector2D ButtonSize);
    void SetTextColorAndOutline(class UTextBlock* Target, FSlateColor TextColor, int32 OutlineSize, FLinearColor OutlineColor);
    void ChangedSelect(bool IsSelected, bool IsFocus);
    void ChangedFocus(bool IsSelected, bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_TabButton(int32 EntryPoint);
}; // Size: 0x392

#endif
