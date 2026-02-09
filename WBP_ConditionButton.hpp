#ifndef UE4SS_SDK_WBP_ConditionButton_HPP
#define UE4SS_SDK_WBP_ConditionButton_HPP

class UWBP_ConditionButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Chara;                                                        // 0x0308 (size: 0x8)
    class UImage* Image_Cursor;                                                       // 0x0310 (size: 0x8)
    class UOverlay* Overlay_Button;                                                   // 0x0318 (size: 0x8)
    class UTextBlock* TextBlock_Condition;                                            // 0x0320 (size: 0x8)
    class UWBP_SelectEffect_C* WBP_SelectEffect;                                      // 0x0328 (size: 0x8)
    ESGArchiveBattleRecordCursor Archive_Battle_Cursor;                               // 0x0330 (size: 0x1)
    int32 SelectIndex;                                                                // 0x0334 (size: 0x4)
    bool IsSelected;                                                                  // 0x0338 (size: 0x1)

    void UpdateSelect(bool IsSelect);
    void SetCharaImage(class UTexture2D* Texture);
    void Setup(FText Text, bool IsVisibleCharacter, ESGArchiveBattleRecordCursor Cursor);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_ConditionButton(int32 EntryPoint);
}; // Size: 0x339

#endif
