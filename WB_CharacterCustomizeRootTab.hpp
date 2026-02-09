#ifndef UE4SS_SDK_WB_CharacterCustomizeRootTab_HPP
#define UE4SS_SDK_WB_CharacterCustomizeRootTab_HPP

class UWB_CharacterCustomizeRootTab_C : public USGTab
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_RootTabArea;                                  // 0x02F8 (size: 0x8)
    class USGInputButtonImage* Image_L1;                                              // 0x0300 (size: 0x8)
    class USGInputButtonImage* Image_R1;                                              // 0x0308 (size: 0x8)
    class UWBP_CharacterCustomizeEmote_C* WBP_CharacterCustomizeEmote;                // 0x0310 (size: 0x8)
    class UWBP_CharacterCustomizeEquip_C* WBP_CharacterCustomizeEquip;                // 0x0318 (size: 0x8)
    class UWBP_CharacterCustomizeSkin_C* WBP_CharacterCustomizeSkin;                  // 0x0320 (size: 0x8)
    class UWBP_CharacterCustomizeStamp_C* WBP_CharacterCustomizeStamp;                // 0x0328 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Emote;                                      // 0x0330 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Equip;                                      // 0x0338 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Skin;                                       // 0x0340 (size: 0x8)
    class UWBP_TabButton_C* WBP_TabButton_Stamp;                                      // 0x0348 (size: 0x8)
    class USGWidgetSwitcher* WidgetSwitcher_Contents;                                 // 0x0350 (size: 0x8)
    FWB_CharacterCustomizeRootTab_COnChangeCharacterDispatcher OnChangeCharacterDispatcher; // 0x0358 (size: 0x10)
    void OnChangeCharacterDispatcher(EVGCharaUnique NewParam);
    class USGCharacterUIAsset* CharaUIAsset;                                          // 0x0368 (size: 0x8)
    bool IsVisibleLRButton;                                                           // 0x0370 (size: 0x1)
    FWB_CharacterCustomizeRootTab_COnChangeCharacterPositionDispatcher OnChangeCharacterPositionDispatcher; // 0x0378 (size: 0x10)
    void OnChangeCharacterPositionDispatcher(bool IsCenter);

    void GetSingleQuestNextCharaUnique(bool isLR, EVGCharaUnique& chara_unique);
    void GetNextCharaUnique(bool isLR, EVGCharaUnique& chara_unique);
    void GetIconTexture(EVGCharaUnique CharaUID, class UTexture2D*& Texture);
    void UpdateNewInventory();
    void GetEnumMapIndex(int32 Index, int32& RetIndex);
    void Construct();
    void OnSelect(int32 TabIndex, bool IsFirstTiming);
    void OnChangeCharacterPosition(bool IsCenter);
    void ExecuteUbergraph_WB_CharacterCustomizeRootTab(int32 EntryPoint);
    void OnChangeCharacterPositionDispatcher__DelegateSignature(bool IsCenter);
    void OnChangeCharacterDispatcher__DelegateSignature(EVGCharaUnique NewParam);
}; // Size: 0x388

#endif
