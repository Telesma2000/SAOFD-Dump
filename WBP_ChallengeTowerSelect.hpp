#ifndef UE4SS_SDK_WBP_ChallengeTowerSelect_HPP
#define UE4SS_SDK_WBP_ChallengeTowerSelect_HPP

class UWBP_ChallengeTowerSelect_C : public USGChallengeTowerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05B0 (size: 0x8)
    class UVGScrollBox* VGScrollBox_QuestList;                                        // 0x05B8 (size: 0x8)
    class UWBP_ChallengeTowerClearTimeList_C* WBP_ChallengeTowerClearTimeList;        // 0x05C0 (size: 0x8)
    class UWBP_ChallengeTowerInformation_C* WBP_ChallengeTowerInformation;            // 0x05C8 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher_Information;                                // 0x05D0 (size: 0x8)

    void Scroll(bool isUp, double DeltaTime);
    void OnScroll(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_ChallengeTowerSelect(int32 EntryPoint);
}; // Size: 0x5D8

#endif
