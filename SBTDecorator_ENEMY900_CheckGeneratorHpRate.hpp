#ifndef UE4SS_SDK_SBTDecorator_ENEMY900_CheckGeneratorHpRate_HPP
#define UE4SS_SDK_SBTDecorator_ENEMY900_CheckGeneratorHpRate_HPP

class USBTDecorator_ENEMY900_CheckGeneratorHpRate_C : public USBTDecorator_ENEMY900_Base_C
{
    TEnumAsByte<Comparison::Type> Comparison;                                         // 0x00C0 (size: 0x1)

    void GetComparisonHpRate(double& HpRate);
    void IsComparisonResultHpRate(double CurrentHpRate, double CheckHpRate, bool& Result);
    bool PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
}; // Size: 0xC1

#endif
