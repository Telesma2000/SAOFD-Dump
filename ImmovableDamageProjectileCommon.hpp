#ifndef UE4SS_SDK_ImmovableDamageProjectileCommon_HPP
#define UE4SS_SDK_ImmovableDamageProjectileCommon_HPP

class AImmovableDamageProjectileCommon_C : public ASGImmovableProjectile
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)
    double CollideWaitTime;                                                           // 0x0678 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_ImmovableDamageProjectileCommon(int32 EntryPoint);
}; // Size: 0x680

#endif
