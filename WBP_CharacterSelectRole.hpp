#ifndef UE4SS_SDK_WBP_CharacterSelectRole_HPP
#define UE4SS_SDK_WBP_CharacterSelectRole_HPP

class UWBP_CharacterSelectRole_C : public UUserWidget
{
    class UImage* Image_RoleIcon;                                                     // 0x0278 (size: 0x8)

    void SetCharacterRole(ESGCharaRole charaRole);
}; // Size: 0x280

#endif
