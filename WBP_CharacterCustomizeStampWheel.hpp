#ifndef UE4SS_SDK_WBP_CharacterCustomizeStampWheel_HPP
#define UE4SS_SDK_WBP_CharacterCustomizeStampWheel_HPP

class UWBP_CharacterCustomizeStampWheel_C : public UUserWidget
{
    class UImage* Image_Cursor;                                                       // 0x0278 (size: 0x8)
    class UImage* Image_Icon_0;                                                       // 0x0280 (size: 0x8)
    class UImage* Image_Icon_1;                                                       // 0x0288 (size: 0x8)
    class UImage* Image_Icon_2;                                                       // 0x0290 (size: 0x8)
    class UImage* Image_Icon_3;                                                       // 0x0298 (size: 0x8)
    class UImage* Image_Icon_4;                                                       // 0x02A0 (size: 0x8)
    class UImage* Image_Icon_5;                                                       // 0x02A8 (size: 0x8)
    class UImage* Image_Icon_6;                                                       // 0x02B0 (size: 0x8)
    class UImage* Image_Icon_7;                                                       // 0x02B8 (size: 0x8)
    class UTextBlock* TextBlock_CategoryName;                                         // 0x02C0 (size: 0x8)

    void ChangeDisplay(bool isLoadOut);
    void ChangeSelect(int32 Index, FText Text);
    void Setup Icon(int32 Index, class UTexture2D* Icon);
}; // Size: 0x2C8

#endif
