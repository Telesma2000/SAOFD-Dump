#ifndef UE4SS_SDK_WBP_HudPlayerActionLog_HPP
#define UE4SS_SDK_WBP_HudPlayerActionLog_HPP

class UWBP_HudPlayerActionLog_C : public UUserWidget
{
    class UBorder* BDR_Stamp_Base;                                                    // 0x0278 (size: 0x8)
    class UBorder* BDR_Text;                                                          // 0x0280 (size: 0x8)
    class UImage* IMG_Stamp;                                                          // 0x0288 (size: 0x8)
    class UTextBlock* TXT_Message;                                                    // 0x0290 (size: 0x8)
    class UTextBlock* TXT_Name;                                                       // 0x0298 (size: 0x8)
    class UWBP_CompressScaler_C* WBP_CompressScaler;                                  // 0x02A0 (size: 0x8)

    FLinearColor GetPlatoonColor(int32 Index);
    void Setup(FSGChatLogInfo& LogInfo);
}; // Size: 0x2A8

#endif
