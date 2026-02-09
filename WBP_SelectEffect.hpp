#ifndef UE4SS_SDK_WBP_SelectEffect_HPP
#define UE4SS_SDK_WBP_SelectEffect_HPP

class UWBP_SelectEffect_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Select_WideList;                                     // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_Select_Common;                                       // 0x0288 (size: 0x8)
    class UImage* Image_BG;                                                           // 0x0290 (size: 0x8)
    class UImage* Image_Wave;                                                         // 0x0298 (size: 0x8)
    class USizeBox* SizeBox_WidgetSize;                                               // 0x02A0 (size: 0x8)
    FVector2D WidgetSize;                                                             // 0x02A8 (size: 0x10)
    class UWidgetAnimation* PlayNowAnim;                                              // 0x02B8 (size: 0x8)

    void SuspendEffect();
    void SetWidgetSize(FVector2D Size);
    void Finished_29C7CC104A4B8F9D44B5F190D645B22F();
    void PreConstruct(bool IsDesignTime);
    void PlayEffect(float PlaySpeed, float WaveOpacity, float BG Opacity, int32 AnimID);
    void ExecuteUbergraph_WBP_SelectEffect(int32 EntryPoint);
}; // Size: 0x2C0

#endif
