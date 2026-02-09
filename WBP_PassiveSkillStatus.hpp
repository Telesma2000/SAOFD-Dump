#ifndef UE4SS_SDK_WBP_PassiveSkillStatus_HPP
#define UE4SS_SDK_WBP_PassiveSkillStatus_HPP

class UWBP_PassiveSkillStatus_C : public UUserWidget
{
    class UTextBlock* TextBlock_Condition;                                            // 0x0278 (size: 0x8)
    class USGRichTextBlock* TextBlock_Infomation;                                     // 0x0280 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x0288 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0290 (size: 0x8)

    void Setup(int32 Index);
}; // Size: 0x298

#endif
