#ifndef UE4SS_SDK_WBP_ChatHudWidget_HPP
#define UE4SS_SDK_WBP_ChatHudWidget_HPP

class UWBP_ChatHudWidget_C : public USGChatHudWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWBP_HudChatLog_C* ChatLog;                                                 // 0x0290 (size: 0x8)
    class UWBP_Hud_SignalWheel_C* Wheel;                                              // 0x0298 (size: 0x8)

    void OnBeginHomeChatLog();
    void ExecuteUbergraph_WBP_ChatHudWidget(int32 EntryPoint);
}; // Size: 0x2A0

#endif
