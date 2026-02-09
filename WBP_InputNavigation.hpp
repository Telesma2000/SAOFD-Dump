#ifndef UE4SS_SDK_WBP_InputNavigation_HPP
#define UE4SS_SDK_WBP_InputNavigation_HPP

class UWBP_InputNavigation_C : public USGInputNavigation
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_Main;                               // 0x02A0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_Sub;                                // 0x02A8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_Sub_1;                              // 0x02B0 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_Sub_2;                              // 0x02B8 (size: 0x8)
    class USizeBox* SizeBox_Main;                                                     // 0x02C0 (size: 0x8)
    class USizeBox* SizeBox_Plus1;                                                    // 0x02C8 (size: 0x8)
    class USizeBox* SizeBox_Plus2;                                                    // 0x02D0 (size: 0x8)
    class USizeBox* SizeBox_Plus3;                                                    // 0x02D8 (size: 0x8)
    class USizeBox* SizeBox_Sub;                                                      // 0x02E0 (size: 0x8)
    class USizeBox* SizeBox_Sub_1;                                                    // 0x02E8 (size: 0x8)
    class USizeBox* SizeBox_Sub_2;                                                    // 0x02F0 (size: 0x8)
    class UVGTextBlock* VGTextBlock_Caption;                                          // 0x02F8 (size: 0x8)

    void OnChangeText(const FText& Text);
    void OnChangeTextVisibility(bool IsVisible);
    void OnSetButtonImage(int32 Index, FName ButtonName, int32 ButtonIndex);
    void OnUpdatePlusPosition(ESGInputNavigationPlusPosition Position);
    void ExecuteUbergraph_WBP_InputNavigation(int32 EntryPoint);
}; // Size: 0x300

#endif
