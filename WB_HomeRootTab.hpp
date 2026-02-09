#ifndef UE4SS_SDK_WB_HomeRootTab_HPP
#define UE4SS_SDK_WB_HomeRootTab_HPP

class UWB_HomeRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Character;                                  // 0x02F8 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Item;                                       // 0x0300 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Lobby;                                      // 0x0308 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Pass;                                       // 0x0310 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Store;                                      // 0x0318 (size: 0x8)

    void GetTab_Item(class UWBP_TabButton_C*& Button);
    void GetTab_Store(class UWBP_TabButton_C*& Button);
    void GetTab_SAOPass(class UWBP_TabButton_C*& Button);
    void OnChangeCurrentCulture();
    void ExecuteUbergraph_WB_HomeRootTab(int32 EntryPoint);
}; // Size: 0x320

#endif
