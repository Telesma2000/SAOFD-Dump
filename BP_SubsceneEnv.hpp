#ifndef UE4SS_SDK_BP_SubsceneEnv_HPP
#define UE4SS_SDK_BP_SubsceneEnv_HPP

class ABP_SubsceneEnv_C : public AActor
{
    class UBillboardComponent* Billboard;                                             // 0x0290 (size: 0x8)
    class USkyLightComponent* SkyLight;                                               // 0x0298 (size: 0x8)
    class UArrowComponent* Arrow;                                                     // 0x02A0 (size: 0x8)
    class UDirectionalLightComponent* DirectionalLight;                               // 0x02A8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02B0 (size: 0x8)

}; // Size: 0x2B8

#endif
