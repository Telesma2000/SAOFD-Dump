#ifndef UE4SS_SDK_WBP_FriendPlayerCardCard_HPP
#define UE4SS_SDK_WBP_FriendPlayerCardCard_HPP

class UWBP_FriendPlayerCardCard_C : public UUserWidget
{
    class UCanvasPanel* CanvasPanel_Card;                                             // 0x0278 (size: 0x8)
    class UImage* Image_BackGround;                                                   // 0x0280 (size: 0x8)
    class UImage* Image_Cursor;                                                       // 0x0288 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x0290 (size: 0x8)
    class UImage* Image_Illustration;                                                 // 0x0298 (size: 0x8)
    class UTextBlock* Text_Rank;                                                      // 0x02A0 (size: 0x8)
    class UImage* USGImage_Character3D_1;                                             // 0x02A8 (size: 0x8)
    class UImage* USGImage_Character3D_2;                                             // 0x02B0 (size: 0x8)
    FWBP_FriendPlayerCardCard_CEventDispatcher_DrawOrder EventDispatcher_DrawOrder;   // 0x02B8 (size: 0x10)
    void EventDispatcher_DrawOrder(bool is_back, bool is_frame_or_chara);

    void SetVisibleFrame(bool is_frame);
    void SetVisibleIllustration(bool is_illust);
    void SetVisibleCharaModel(int32 model_index, bool is_visible);
    void SetVisibleCanvasPanel(bool is_edit);
    void SetRankText(FText Text);
    void SetCharacterReversal(int32 model_index, int32 reversal);
    void SetCharacterRotateZ(int32 model_index, double rotate_z);
    void SetCharacterPosition(int32 model_index, double Index, bool is_pos_x);
    void SetDrawOrderFrame(int32 draw_order_index);
    void SetDrawOrderChara(int32 draw_order_index);
    void SetIllustrationTexture(class UTexture2D* Texture);
    void SetFrameTexture(class UTexture2D* Texture);
    void SetBackGroundTexture(class UTexture2D* Texture);
    void EventDispatcher_DrawOrder__DelegateSignature(bool is_back, bool is_frame_or_chara);
}; // Size: 0x2C8

#endif
