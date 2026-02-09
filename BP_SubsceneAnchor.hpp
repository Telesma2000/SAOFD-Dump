#ifndef UE4SS_SDK_BP_SubsceneAnchor_HPP
#define UE4SS_SDK_BP_SubsceneAnchor_HPP

class ABP_SubsceneAnchor_C : public AActor
{
    class USplineComponent* SplinePosition;                                           // 0x0290 (size: 0x8)
    class USplineComponent* SplineLookAt;                                             // 0x0298 (size: 0x8)
    class USceneComponent* Anchor_Body;                                               // 0x02A0 (size: 0x8)
    class USceneComponent* Anchor_Bust;                                               // 0x02A8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02B0 (size: 0x8)

}; // Size: 0x2B8

#endif
