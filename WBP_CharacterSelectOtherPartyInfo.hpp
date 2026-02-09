#ifndef UE4SS_SDK_WBP_CharacterSelectOtherPartyInfo_HPP
#define UE4SS_SDK_WBP_CharacterSelectOtherPartyInfo_HPP

class UWBP_CharacterSelectOtherPartyInfo_C : public USGCharacterSelectOtherPartyInfo
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_MemberIcon_1;                                                   // 0x0280 (size: 0x8)
    class UImage* IMG_MemberIcon_2;                                                   // 0x0288 (size: 0x8)
    class UImage* IMG_MemberIcon_3;                                                   // 0x0290 (size: 0x8)
    class UImage* IMG_MemberIcon_4;                                                   // 0x0298 (size: 0x8)
    class UImage* IMG_ShearDecide_1;                                                  // 0x02A0 (size: 0x8)
    class UImage* IMG_ShearDecide_2;                                                  // 0x02A8 (size: 0x8)
    class UImage* IMG_ShearDecide_3;                                                  // 0x02B0 (size: 0x8)
    class UImage* IMG_ShearDecide_4;                                                  // 0x02B8 (size: 0x8)
    class UImage* IMG_TeamColor;                                                      // 0x02C0 (size: 0x8)
    class UImage* line;                                                               // 0x02C8 (size: 0x8)
    class UVGTextBlock* VGTextBlock_PlatoonName;                                      // 0x02D0 (size: 0x8)

    void SetShearIcon(int32 member_index, bool is_decide);
    void SetIconTexture(int32 MemberIndex, class UTexture2D* Texture);
    void OnSetPartyName(int32 PartyIndex, const FText& PartyName);
    void OnChangePartyMemberCharacter(int32 MemberIndex, EVGCharaUnique CharaUnique);
    void OnRegisterPartyMember(int32 MemberIndex, const FText& PlayerName);
    void OnUnregisterPartyMember(int32 MemberIndex);
    void ExecuteUbergraph_WBP_CharacterSelectOtherPartyInfo(int32 EntryPoint);
}; // Size: 0x2D8

#endif
