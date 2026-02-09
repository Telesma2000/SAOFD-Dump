#ifndef UE4SS_SDK_WBP_NoticeThumbnailButton_HPP
#define UE4SS_SDK_WBP_NoticeThumbnailButton_HPP

class UWBP_NoticeThumbnailButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0308 (size: 0x8)
    class UImage* Image_Unread;                                                       // 0x0310 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x0318 (size: 0x8)
    int32 NumberIndex;                                                                // 0x0320 (size: 0x4)

    void SetThumbnailDownloader(FSGNewsData newsData);
    void SetSelectIndex(int32 Index);
    void SetVisibleUnread(bool is_read);
    void UpdateSelectBar(bool is_select, bool is_focus);
    void OnChangedFocus(bool IsFocus);
    void OnChangedSelected(bool IsSelected);
    void ExecuteUbergraph_WBP_NoticeThumbnailButton(int32 EntryPoint);
}; // Size: 0x324

#endif
