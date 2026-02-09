#ifndef UE4SS_SDK_WBP_LoadingIcon_HPP
#define UE4SS_SDK_WBP_LoadingIcon_HPP

class UWBP_LoadingIcon_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_Loading_Old;                                         // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_Loading;                                             // 0x0288 (size: 0x8)
    class UUMGSequencePlayer* PlayingAnim;                                            // 0x0290 (size: 0x8)

    void PlayLoadAnim(double AnimSpeed);
    void Construct();
    void ExecuteUbergraph_WBP_LoadingIcon(int32 EntryPoint);
}; // Size: 0x298

#endif
