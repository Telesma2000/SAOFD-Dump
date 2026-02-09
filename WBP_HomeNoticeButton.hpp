#ifndef UE4SS_SDK_WBP_HomeNoticeButton_HPP
#define UE4SS_SDK_WBP_HomeNoticeButton_HPP

class UWBP_HomeNoticeButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x0308 (size: 0x8)

    void SetThumbnailDownloader(FSGNewsData newsData);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_HomeNoticeButton(int32 EntryPoint);
}; // Size: 0x310

#endif
