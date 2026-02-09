#ifndef UE4SS_SDK_WBP_StoryEventIcon_HPP
#define UE4SS_SDK_WBP_StoryEventIcon_HPP

class UWBP_StoryEventIcon_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* DemoImage;                                                          // 0x0308 (size: 0x8)
    class UImage* Image_Focus;                                                        // 0x0310 (size: 0x8)
    int32 Index;                                                                      // 0x0318 (size: 0x4)

    void EmptySetup();
    void UpdateSelect(bool IsSelect);
    void Setup(class UTexture2D* Image, int32 Index, bool IsAlreadyWatch);
    void OnChangedFocus(bool IsFocus);
    void ExecuteUbergraph_WBP_StoryEventIcon(int32 EntryPoint);
}; // Size: 0x31C

#endif
