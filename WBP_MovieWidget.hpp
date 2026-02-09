#ifndef UE4SS_SDK_WBP_MovieWidget_HPP
#define UE4SS_SDK_WBP_MovieWidget_HPP

class UWBP_MovieWidget_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_HideGuide;                                           // 0x0280 (size: 0x8)
    class UWidgetAnimation* Anim_ShowGuide;                                           // 0x0288 (size: 0x8)
    class UImage* Image;                                                              // 0x0290 (size: 0x8)
    bool isShow;                                                                      // 0x0298 (size: 0x1)

    void ChangeShowGuide(bool isShow);
    void Construct();
    void ChangeEventGuide(bool isShow);
    void Destruct();
    void ExecuteUbergraph_WBP_MovieWidget(int32 EntryPoint);
}; // Size: 0x299

#endif
