#ifndef UE4SS_SDK_WBP_GameModeButton_HPP
#define UE4SS_SDK_WBP_GameModeButton_HPP

class UWBP_GameModeButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Celebration;                                                  // 0x0308 (size: 0x8)
    class UImage* Image_Multi_Bottom;                                                 // 0x0310 (size: 0x8)
    class UImage* Image_Multi_Single;                                                 // 0x0318 (size: 0x8)
    class UImage* Image_Multi_Upper;                                                  // 0x0320 (size: 0x8)
    class UImage* Image_Story;                                                        // 0x0328 (size: 0x8)
    class UImage* IMG_Focus;                                                          // 0x0330 (size: 0x8)
    class UTextBlock* TXT_GameMode;                                                   // 0x0338 (size: 0x8)
    class UTextBlock* TXT_QuestName;                                                  // 0x0340 (size: 0x8)
    class UTextBlock* TXT_Tier;                                                       // 0x0348 (size: 0x8)
    class UWBP_CustomScaler_C* WBP_CustomScaler;                                      // 0x0350 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_BG;                                         // 0x0358 (size: 0x8)

    void SetIcon(ESGHomeGameMode Mode, class UTexture2D* Icon1, class UTexture2D* Icon2, FVector2D Offset1, FVector2D Offset2);
    void SetText(ESGHomeGameMode HomeGameMode, FText GameMode, FText QuestName, FText Tier);
    void OnChangedFocus(bool IsFocus);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_GameModeButton(int32 EntryPoint);
}; // Size: 0x360

#endif
