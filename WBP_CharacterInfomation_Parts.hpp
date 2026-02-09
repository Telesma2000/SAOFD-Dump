#ifndef UE4SS_SDK_WBP_CharacterInfomation_Parts_HPP
#define UE4SS_SDK_WBP_CharacterInfomation_Parts_HPP

class UWBP_CharacterInfomation_Parts_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_MenuLine;                                                       // 0x0280 (size: 0x8)
    class UImage* IMG_SkillIcon;                                                      // 0x0288 (size: 0x8)
    class UImage* IMG_SkillIcon_Frame;                                                // 0x0290 (size: 0x8)
    class USGRichTextBlock* RICH_Description;                                         // 0x0298 (size: 0x8)
    class USGRichTextBlock* RICH_Description_th;                                      // 0x02A0 (size: 0x8)
    class USGInputButtonImage* SGInput_ButtonIcon_Double;                             // 0x02A8 (size: 0x8)
    class USGInputButtonImage* SGInput_ButtonIcon_Single;                             // 0x02B0 (size: 0x8)
    class USizeBox* SIZE_ButtonIcon;                                                  // 0x02B8 (size: 0x8)
    class USizeBox* SIZE_Description;                                                 // 0x02C0 (size: 0x8)
    class USizeBox* SIZE_SkillIcon;                                                   // 0x02C8 (size: 0x8)
    class USizeBox* SizeBox_WidgetSize;                                               // 0x02D0 (size: 0x8)
    class UTextBlock* TextBlock;                                                      // 0x02D8 (size: 0x8)
    class UTextBlock* TXT_Title;                                                      // 0x02E0 (size: 0x8)
    class UTextBlock* TXT_Title_th;                                                   // 0x02E8 (size: 0x8)
    class UVerticalBox* VRT_Icon;                                                     // 0x02F0 (size: 0x8)
    class UWidgetSwitcher* WS_Description;                                            // 0x02F8 (size: 0x8)
    class UWidgetSwitcher* WS_Title;                                                  // 0x0300 (size: 0x8)
    FVector2D WidgetSize;                                                             // 0x0308 (size: 0x10)
    FName ButtonIconName_Single;                                                      // 0x0318 (size: 0x8)
    FName ButtonIconName_Double;                                                      // 0x0320 (size: 0x8)
    FText titleText;                                                                  // 0x0328 (size: 0x18)
    FText ExplanationText;                                                            // 0x0340 (size: 0x18)
    class UTexture2D* SkillIcon_Texture;                                              // 0x0358 (size: 0x8)
    FVector2D SkillIcon_DesiredSize;                                                  // 0x0360 (size: 0x10)
    class UTexture2D* SkillIconFrame_Texture;                                         // 0x0370 (size: 0x8)
    FVector2D SkillIconFrame_DesiredSize;                                             // 0x0378 (size: 0x10)
    double ButtonSpace;                                                               // 0x0388 (size: 0x8)
    double ButtonSpace_Min;                                                           // 0x0390 (size: 0x8)
    double ButtonSpace_Max;                                                           // 0x0398 (size: 0x8)

    void SetSkillIcon_Frame(class UTexture2D* Texture, FVector2D DesiredSize);
    void SetSkillIcon(class UTexture2D* Texture, FVector2D DesiredSize);
    void SetExplanationText(FText Text);
    void SetTitleText(FText Text);
    void SetButtonIconByName(FName ButtonName_Single, FName ButtonName_Double);
    void SetWidgetSize(FVector2D Size);
    void PreConstruct(bool IsDesignTime);
    void UpdateLayout();
    void ExecuteUbergraph_WBP_CharacterInfomation_Parts(int32 EntryPoint);
}; // Size: 0x3A0

#endif
