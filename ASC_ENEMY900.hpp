#ifndef UE4SS_SDK_ASC_ENEMY900_HPP
#define UE4SS_SDK_ASC_ENEMY900_HPP

class UASC_ENEMY900_C : public USGAssistSupportComponent
{

    void CalcHpRate(class AVGBattleCharacter* CalcCharacter, double& HpRate);
    void IsLessThanHpRate(double CurrentHpRate, double CheckHpRate, bool& Result);
    bool IsPriorInspectionNearestAttackEnemy(const class AVGBattleCharacter* Generator, const class AVGBattleCharacter* enemy_chara, float Distance);
    bool IsPriorInspectionNearestFriend(const class AVGBattleCharacter* Generator, const class AVGBattleCharacter* friend_chara, float Distance);
}; // Size: 0xB8

#endif
