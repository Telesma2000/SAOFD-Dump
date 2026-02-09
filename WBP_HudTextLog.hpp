#ifndef UE4SS_SDK_WBP_HudTextLog_HPP
#define UE4SS_SDK_WBP_HudTextLog_HPP

class UWBP_HudTextLog_C : public UUserWidget
{
    class UVGTextBlock* VOSText_Message;                                              // 0x0278 (size: 0x8)

    void Setup(FSGChatLogInfo& LogInfo);
}; // Size: 0x280

#endif
