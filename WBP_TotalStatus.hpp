#ifndef UE4SS_SDK_WBP_TotalStatus_HPP
#define UE4SS_SDK_WBP_TotalStatus_HPP

class UWBP_TotalStatus_C : public USGCharacterCustomizeTotalStatus
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0570 (size: 0x8)
    class UTextBlock* TextBlock_AttackElement;                                        // 0x0578 (size: 0x8)
    class UWBP_CharacterStatusTotal_C* WBP_CharacterStatusTotal;                      // 0x0580 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0588 (size: 0x8)
    class UWBP_EachSpecialEffect_C* WBP_EachSpecialEffect_0;                          // 0x0590 (size: 0x8)
    class UWBP_EachSpecialEffect_C* WBP_EachSpecialEffect_1;                          // 0x0598 (size: 0x8)
    class UWBP_EachSpecialEffect_C* WBP_EachSpecialEffect_2;                          // 0x05A0 (size: 0x8)
    class UWBP_EachSpecialEffect_C* WBP_EachSpecialEffect_3;                          // 0x05A8 (size: 0x8)
    class UWBP_EachSpecialEffect_C* WBP_EachSpecialEffect_4;                          // 0x05B0 (size: 0x8)
    class UWBP_ElementalStatus_C* WBP_ElementalStatus_Attack;                         // 0x05B8 (size: 0x8)
    class UWBP_ElementalStatus_C* WBP_ElementalStatus_Resist;                         // 0x05C0 (size: 0x8)
    class UWidgetSwitcher* WS_TotalStatus;                                            // 0x05C8 (size: 0x8)

    void UpdateAttributeStatus(FSGCharacterCustomizeTotalStatusAttributeData Status);
    void UpdateSpecialEffect(TMap<class ESGCharacterCustomizeEquipCursor, class FSGCharacterCustomizeTotalStatusSpecialEffectDataRow> Datas);
    void UpdateBaseStatus(FSGCharacterCustomizeTotalStatusBaseStatus Status);
    void GetSelectCharacterStatus(int32 loadOutIndex, int32& Health, int32& Attack, int32& CriticalRate, int32& CriticalAttackRate);
    void Get Select Character Loadout Status(int32 loadOutIndex, int32& Health, int32& Attack, int32& CriticalRate, int32& CriticalAttackRate);
    void OnUpdateStatus(FSGCharacterCustomizeTotalStatusData Status);
    void OnChangeDisplayStatus(bool IsDisplayAttribute);
    void ExecuteUbergraph_WBP_TotalStatus(int32 EntryPoint);
}; // Size: 0x5D0

#endif
