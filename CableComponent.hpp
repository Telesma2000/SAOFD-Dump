#ifndef UE4SS_SDK_CableComponent_HPP
#define UE4SS_SDK_CableComponent_HPP

class ACableActor : public AActor
{
    class UCableComponent* CableComponent;                                            // 0x0290 (size: 0x8)

}; // Size: 0x298

class UCableComponent : public UMeshComponent
{
    bool bAttachStart;                                                                // 0x0578 (size: 0x1)
    bool bAttachEnd;                                                                  // 0x0579 (size: 0x1)
    FComponentReference AttachEndTo;                                                  // 0x0580 (size: 0x28)
    FName AttachEndToSocketName;                                                      // 0x05A8 (size: 0x8)
    FVector EndLocation;                                                              // 0x05B0 (size: 0x18)
    float CableLength;                                                                // 0x05C8 (size: 0x4)
    int32 NumSegments;                                                                // 0x05CC (size: 0x4)
    float SubstepTime;                                                                // 0x05D0 (size: 0x4)
    int32 SolverIterations;                                                           // 0x05D4 (size: 0x4)
    bool bEnableStiffness;                                                            // 0x05D8 (size: 0x1)
    bool bUseSubstepping;                                                             // 0x05D9 (size: 0x1)
    bool bSkipCableUpdateWhenNotVisible;                                              // 0x05DA (size: 0x1)
    bool bSkipCableUpdateWhenNotOwnerRecentlyRendered;                                // 0x05DB (size: 0x1)
    bool bEnableCollision;                                                            // 0x05DC (size: 0x1)
    float CollisionFriction;                                                          // 0x05E0 (size: 0x4)
    FVector CableForce;                                                               // 0x05E8 (size: 0x18)
    float CableGravityScale;                                                          // 0x0600 (size: 0x4)
    float CableWidth;                                                                 // 0x0604 (size: 0x4)
    int32 NumSides;                                                                   // 0x0608 (size: 0x4)
    float TileMaterial;                                                               // 0x060C (size: 0x4)

    void SetAttachEndToComponent(class USceneComponent* Component, FName SocketName);
    void SetAttachEndTo(class AActor* Actor, FName ComponentProperty, FName SocketName);
    void GetCableParticleLocations(TArray<FVector>& Locations);
    class USceneComponent* GetAttachedComponent();
    class AActor* GetAttachedActor();
}; // Size: 0x630

#endif
