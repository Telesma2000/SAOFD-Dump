#ifndef UE4SS_SDK_WBP_QuickMuch_HPP
#define UE4SS_SDK_WBP_QuickMuch_HPP

class UWBP_QuickMuch_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Flickering;                                          // 0x0280 (size: 0x8)
    class UImage* IMG_Flame;                                                          // 0x0288 (size: 0x8)
    class USGRichTextBlock* SGRichTextBlock_77;                                       // 0x0290 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Difficulty;                                       // 0x0298 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Num;                                              // 0x02A0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_QuestName;                                        // 0x02A8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_QuestType;                                        // 0x02B0 (size: 0x8)
    class UWBP_CustomScaler_C* WBP_CustomScaler_Field;                                // 0x02B8 (size: 0x8)
    class UWBP_HomePlayButton_C* WBP_HomePlayButton;                                  // 0x02C0 (size: 0x8)
    FWBP_QuickMuch_COnClickedPlayQuickMatchingDispatcher OnClickedPlayQuickMatchingDispatcher; // 0x02C8 (size: 0x10)
    void OnClickedPlayQuickMatchingDispatcher();

    void UpdateNum(int32 Num);
    void Setup(FText Type, FText Name, FText difficulty, int32 Current, FText legendaryReward);
    void Construct();
    void ExecuteUbergraph_WBP_QuickMuch(int32 EntryPoint);
    void OnClickedPlayQuickMatchingDispatcher__DelegateSignature();
}; // Size: 0x2D8

#endif
