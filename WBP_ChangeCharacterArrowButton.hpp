#ifndef UE4SS_SDK_WBP_ChangeCharacterArrowButton_HPP
#define UE4SS_SDK_WBP_ChangeCharacterArrowButton_HPP

class UWBP_ChangeCharacterArrowButton_C : public USGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UImage* Arrow;                                                              // 0x0308 (size: 0x8)
    bool isLeft;                                                                      // 0x0310 (size: 0x1)

    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_ChangeCharacterArrowButton(int32 EntryPoint);
}; // Size: 0x311

#endif
