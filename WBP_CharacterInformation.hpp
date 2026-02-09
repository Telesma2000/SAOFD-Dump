#ifndef UE4SS_SDK_WBP_CharacterInformation_HPP
#define UE4SS_SDK_WBP_CharacterInformation_HPP

class UWBP_CharacterInformation_C : public USGCharacterInformationWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04B8 (size: 0x8)
    class UWidgetAnimation* Anim_Close;                                               // 0x04C0 (size: 0x8)
    class UWidgetAnimation* Anim_Open;                                                // 0x04C8 (size: 0x8)
    class UImage* BackGround_Black;                                                   // 0x04D0 (size: 0x8)
    class UImage* Image_RoleIcon;                                                     // 0x04D8 (size: 0x8)
    class USGInputButtonImage* SGInputButtonImage_90;                                 // 0x04E0 (size: 0x8)
    class UTextBlock* Text_CharacterName;                                             // 0x04E8 (size: 0x8)
    class UTextBlock* Text_Role;                                                      // 0x04F0 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_BigAttack;             // 0x04F8 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_CharaRistic;           // 0x0500 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_CommonAttack;          // 0x0508 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_Skill_1;               // 0x0510 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_Skill_2;               // 0x0518 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_Skill_3;               // 0x0520 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_Skill_4;               // 0x0528 (size: 0x8)
    class UWBP_CharacterInfomation_Parts_C* WBP_CharaInfoParts_UniqueAbility;         // 0x0530 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0538 (size: 0x8)
    bool IsOpen;                                                                      // 0x0540 (size: 0x1)
    FWBP_CharacterInformation_CEventDispatcher_EndAnim EventDispatcher_EndAnim;       // 0x0548 (size: 0x10)
    void EventDispatcher_EndAnim(double Timer, bool is_open);

    void IsInfoAnimtion(bool is_open, bool& is_visible);
    void PlayAnim_OpenAndClose(bool IsOpen);
    void Set Skill Info(int32 Index, class UTexture2D* Texture, FName skill_name, FName skill_info);
    void SetCharacterInfo(FText CharaName, ESGCharaRole charaRole, FText charaCommonAttack, FText UniqueAbility, FText uniqueAbilityInfo, FText charaRistic, FText charaRisticInfo, bool isRange);
    void WidgetAnimationEvt_anim_close_K2Node_WidgetAnimationEvent_0();
    void Construct();
    void OnSetCharacterInfo(const FText& Name, ESGCharaRole Role, const FText& CommonAttack, const FText& Ability, const FText& AbillityInfo, const FText& Ristic, const FText& RisticInfo, bool isRange);
    void OnSetSkillInfo(int32 Index, const class UTexture2D* Texture, const FName& skillName, const FName& SkillInfo);
    void OnPlayAnimOpenAndClose(bool IsOpen);
    void ExecuteUbergraph_WBP_CharacterInformation(int32 EntryPoint);
    void EventDispatcher_EndAnim__DelegateSignature(double Timer, bool is_open);
}; // Size: 0x558

#endif
