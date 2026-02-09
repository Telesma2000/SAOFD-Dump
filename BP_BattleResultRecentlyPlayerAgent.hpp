#ifndef UE4SS_SDK_BP_BattleResultRecentlyPlayerAgent_HPP
#define UE4SS_SDK_BP_BattleResultRecentlyPlayerAgent_HPP

class UBP_BattleResultRecentlyPlayerAgent_C : public USGBattleResultRecentlyPlayerAgent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0110 (size: 0x8)

    void DecideRecentlyButton(int32 number_index);
    void OnInitializeRecentlyPlayer();
    void OnSetup();
    void ExecuteUbergraph_BP_BattleResultRecentlyPlayerAgent(int32 EntryPoint);
}; // Size: 0x118

#endif
