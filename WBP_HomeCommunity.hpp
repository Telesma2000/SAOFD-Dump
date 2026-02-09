#ifndef UE4SS_SDK_WBP_HomeCommunity_HPP
#define UE4SS_SDK_WBP_HomeCommunity_HPP

class UWBP_HomeCommunity_C : public UUserWidget
{
    class UWidgetAnimation* Anim_MouseHover;                                          // 0x0278 (size: 0x8)
    class UWBP_HOmeCommunityButton_C* WBP_HOmeCommunityButton;                        // 0x0280 (size: 0x8)
    FWBP_HomeCommunity_COnClickedPlayDispatcher OnClickedPlayDispatcher;              // 0x0288 (size: 0x10)
    void OnClickedPlayDispatcher();

    void OnClickedPlayDispatcher__DelegateSignature();
}; // Size: 0x298

#endif
