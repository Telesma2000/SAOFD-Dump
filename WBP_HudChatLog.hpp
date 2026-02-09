#ifndef UE4SS_SDK_WBP_HudChatLog_HPP
#define UE4SS_SDK_WBP_HudChatLog_HPP

class UWBP_HudChatLog_C : public USGHudChatLog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0510 (size: 0x8)
    class UVerticalBox* LogRoot;                                                      // 0x0518 (size: 0x8)
    class UWBP_HudTextLog_C* WBP_HudTextLog_Dummy;                                    // 0x0520 (size: 0x8)
    class UWBP_HudTextLog_C* WBP_HudTextLog_Dummy_1;                                  // 0x0528 (size: 0x8)
    class UWBP_HudTextLog_C* WBP_HudTextLog_Dummy_2;                                  // 0x0530 (size: 0x8)
    class UWBP_HudPlayerActionLog_C* WBP_PlayerActionLog_Dummy;                       // 0x0538 (size: 0x8)
    class UWBP_HudPlayerActionLog_C* WBP_PlayerActionLog_Dummy_1;                     // 0x0540 (size: 0x8)
    class UWBP_HudPlayerActionLog_C* WBP_PlayerActionLog_Dummy_2;                     // 0x0548 (size: 0x8)
    FLinearColor Option 3;                                                            // 0x0550 (size: 0x10)

    FLinearColor GetPlatoonColor(int32 Index);
    void AddTextLog(FSGChatLogInfo& LogInfo);
    void AddPlayerActionLog(FSGChatLogInfo& LogInfo, double TextureScale);
    class UPanelWidget* GetLogAreaPanelWidget();
    void Construct();
    void OnAddLog(int32 LogIndex);
    void OnRemoveLog(int32 LogIndex);
    void ExecuteUbergraph_WBP_HudChatLog(int32 EntryPoint);
}; // Size: 0x560

#endif
