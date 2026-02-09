#ifndef UE4SS_SDK_WBP_HomeNoticePanel_HPP
#define UE4SS_SDK_WBP_HomeNoticePanel_HPP

class UWBP_HomeNoticePanel_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* Anim_NextImage;                                           // 0x0280 (size: 0x8)
    class UHorizontalBox* HRZ_PageIndicator;                                          // 0x0288 (size: 0x8)
    class UWBP_HomeNoticeButton_C* WBP_HomeNoticeButton;                              // 0x0290 (size: 0x8)
    class UWBP_HomeNoticeButton_C* WBP_HomeNoticeButton_Prev;                         // 0x0298 (size: 0x8)
    FSGNewsData PrevTexture;                                                          // 0x02A0 (size: 0x8)
    int32 pageIndex;                                                                  // 0x02A8 (size: 0x4)

    void SetPageAndTexture(int32 pageIndex, FSGNewsData PrevNewsData);
    void SetupPageNum(int32 MaxPageNum);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_HomeNoticePanel(int32 EntryPoint);
}; // Size: 0x2AC

#endif
