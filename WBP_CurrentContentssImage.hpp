#ifndef UE4SS_SDK_WBP_CurrentContentssImage_HPP
#define UE4SS_SDK_WBP_CurrentContentssImage_HPP

class UWBP_CurrentContentssImage_C : public UUserWidget
{
    class UImage* Image_Icon1;                                                        // 0x0278 (size: 0x8)
    class UImage* Image_Icon2;                                                        // 0x0280 (size: 0x8)
    class UImage* Image_Icon3;                                                        // 0x0288 (size: 0x8)
    class UImage* Image_Icon4;                                                        // 0x0290 (size: 0x8)
    class UImage* Image_Icon5;                                                        // 0x0298 (size: 0x8)
    class UImage* Image_Icon6;                                                        // 0x02A0 (size: 0x8)
    class UImage* Image_Icon7;                                                        // 0x02A8 (size: 0x8)
    class UImage* Image_Icon8;                                                        // 0x02B0 (size: 0x8)
    class UOverlay* Overlay_Root;                                                     // 0x02B8 (size: 0x8)
    class UOverlay* OVL_Discount;                                                     // 0x02C0 (size: 0x8)
    class URichTextBlock* RichTextBlock_Info;                                         // 0x02C8 (size: 0x8)
    class UTextBlock* TextBlock_Name;                                                 // 0x02D0 (size: 0x8)
    class UTextBlock* TXT_OnlyOne;                                                    // 0x02D8 (size: 0x8)
    class UTextBlock* TXT_OverNum;                                                    // 0x02E0 (size: 0x8)
    class UTextBlock* TXT_TicketSlash;                                                // 0x02E8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Discount;                                   // 0x02F0 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Price;                                      // 0x02F8 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0300 (size: 0x8)
    class UWBP_NetworkImage_C* WBP_NetworkImage;                                      // 0x0308 (size: 0x8)
    class UBorder* WindowFrame_Set1;                                                  // 0x0310 (size: 0x8)
    class UBorder* WindowFrame_Set2;                                                  // 0x0318 (size: 0x8)
    class UBorder* WindowFrame_Set3;                                                  // 0x0320 (size: 0x8)
    class UBorder* WindowFrame_Set4;                                                  // 0x0328 (size: 0x8)
    class UBorder* WindowFrame_Set5;                                                  // 0x0330 (size: 0x8)
    class UBorder* WindowFrame_Set6;                                                  // 0x0338 (size: 0x8)
    class UBorder* WindowFrame_Set7;                                                  // 0x0340 (size: 0x8)
    class UBorder* WindowFrame_Set8;                                                  // 0x0348 (size: 0x8)
    class UWidgetSwitcher* WS_SetIcon;                                                // 0x0350 (size: 0x8)

    void SetOnlyText(bool IsTicket, bool IsMedal);
    void SetContentsData(FSGStoreContentsData data);
}; // Size: 0x358

#endif
