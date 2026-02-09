#ifndef UE4SS_SDK_SPCRJointDynamics_HPP
#define UE4SS_SDK_SPCRJointDynamics_HPP

#include "SPCRJointDynamics_enums.hpp"

struct FAnimNode_SPCRJointDynamics : public FAnimNode_SkeletalControlBase
{
    TArray<FSPCRJointPair> JointPairs;                                                // 0x00C8 (size: 0x10)
    float VirtualBoneLength;                                                          // 0x00D8 (size: 0x4)
    int32 FixedPointIndex;                                                            // 0x00DC (size: 0x4)
    int32 Structural_Vertical_StepCount;                                              // 0x00E0 (size: 0x4)
    bool bJointLoop;                                                                  // 0x00E4 (size: 0x1)
    bool bStructural_Vertical;                                                        // 0x00E5 (size: 0x1)
    bool bStructural_Vertical_Collision;                                              // 0x00E6 (size: 0x1)
    FSPCRCurve Structural_Vertical_Shrink;                                            // 0x00E8 (size: 0x10)
    FSPCRCurve Structural_Vertical_Stretch;                                           // 0x00F8 (size: 0x10)
    bool bStructural_Horizontal;                                                      // 0x0108 (size: 0x1)
    bool bStructural_Horizontal_Collision;                                            // 0x0109 (size: 0x1)
    FSPCRCurve Structural_Horizontal_Shrink;                                          // 0x0110 (size: 0x10)
    FSPCRCurve Structural_Horizontal_Stretch;                                         // 0x0120 (size: 0x10)
    bool bShear;                                                                      // 0x0130 (size: 0x1)
    bool bShear_Collision;                                                            // 0x0131 (size: 0x1)
    FSPCRCurve Shear_Shrink;                                                          // 0x0138 (size: 0x10)
    FSPCRCurve Shear_Stretch;                                                         // 0x0148 (size: 0x10)
    bool bBending_Vertical;                                                           // 0x0158 (size: 0x1)
    FSPCRCurve Bending_Vertical_Shrink;                                               // 0x0160 (size: 0x10)
    FSPCRCurve Bending_Vertical_Stretch;                                              // 0x0170 (size: 0x10)
    bool bBending_Horizontal;                                                         // 0x0180 (size: 0x1)
    FSPCRCurve Bending_Horizontal_Shrink;                                             // 0x0188 (size: 0x10)
    FSPCRCurve Bending_Horizontal_Stretch;                                            // 0x0198 (size: 0x10)
    int32 MaxIterations;                                                              // 0x01A8 (size: 0x4)
    int32 CollisionLOD;                                                               // 0x01AC (size: 0x4)
    bool bForceLengthLimit;                                                           // 0x01B0 (size: 0x1)
    FSPCRCurve AirResistance;                                                         // 0x01B8 (size: 0x10)
    FSPCRCurve Softness;                                                              // 0x01C8 (size: 0x10)
    FVector Gravity;                                                                  // 0x01D8 (size: 0x18)
    FSPCRCurve GravityCurve;                                                          // 0x01F0 (size: 0x10)
    bool bUseDrag;                                                                    // 0x0200 (size: 0x1)
    float DragCoefficient;                                                            // 0x0204 (size: 0x4)
    FSPCRCurve DragCurve;                                                             // 0x0208 (size: 0x10)
    bool bUseLift;                                                                    // 0x0218 (size: 0x1)
    float LiftCoefficient;                                                            // 0x021C (size: 0x4)
    FSPCRCurve LiftCurve;                                                             // 0x0220 (size: 0x10)
    FVector WindForce;                                                                // 0x0230 (size: 0x18)
    float WindForceSpeed;                                                             // 0x0248 (size: 0x4)
    bool bUseSurfaceCollision;                                                        // 0x024C (size: 0x1)
    int32 WriteID;                                                                    // 0x0250 (size: 0x4)
    TArray<int32> ReadID;                                                             // 0x0258 (size: 0x10)
    TArray<FSPCRJointDynamicsBody> Bodies;                                            // 0x0268 (size: 0x10)
    class USPCRJointDynamicsComponent* jointDynamicsComponent;                        // 0x0278 (size: 0x8)
    bool bLimitAngle;                                                                 // 0x0280 (size: 0x1)
    float AngleLimitInDegree;                                                         // 0x0284 (size: 0x4)
    FSPCRCurve LimitCurve;                                                            // 0x0288 (size: 0x10)
    bool bLimitFromRoot;                                                              // 0x0298 (size: 0x1)
    bool bUseSEVENLimitAngle;                                                         // 0x0299 (size: 0x1)
    bool bEnableWind;                                                                 // 0x029A (size: 0x1)
    float WindScale;                                                                  // 0x029C (size: 0x4)
    bool bUseNaturalGravity;                                                          // 0x02A0 (size: 0x1)
    FVector NaturalGravityVector;                                                     // 0x02A8 (size: 0x18)
    bool bUseBoneCollision;                                                           // 0x02C0 (size: 0x1)
    float BoneCollisionRadius;                                                        // 0x02C4 (size: 0x4)
    FSPCRCurve BoneCollisionCurve;                                                    // 0x02C8 (size: 0x10)
    float ModifyFixedBoneChildPower;                                                  // 0x02D8 (size: 0x4)
    bool FixStructureVarticalBoneLength;                                              // 0x02DC (size: 0x1)
    bool EnableLineSegmentCollisionSEVEN;                                             // 0x02DD (size: 0x1)
    float LineCollisionSphereRadius;                                                  // 0x02E0 (size: 0x4)
    float LineCollisionSphereMinRadius;                                               // 0x02E4 (size: 0x4)
    ESGClothCategory ClothCategory;                                                   // 0x02E8 (size: 0x1)
    float IgnoreDisplacementToAccelDelta;                                             // 0x02EC (size: 0x4)

}; // Size: 0x420

struct FSPCRCollider
{
    FPlane Plane;                                                                     // 0x0050 (size: 0x20)

}; // Size: 0x70

struct FSPCRCurve
{
    class UCurveFloat* Curve;                                                         // 0x0000 (size: 0x8)
    float Power;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FSPCRCurveZero
{
    class UCurveFloat* Curve;                                                         // 0x0000 (size: 0x8)
    float Power;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FSPCRJointDynamicsBody
{
    FBoneReference TargetBone;                                                        // 0x0000 (size: 0x10)
    FTransform Transform;                                                             // 0x0010 (size: 0x60)
    float Height;                                                                     // 0x0070 (size: 0x4)
    float Radius;                                                                     // 0x0074 (size: 0x4)
    float Friction;                                                                   // 0x0078 (size: 0x4)
    FVector Location;                                                                 // 0x0080 (size: 0x18)
    FQuat Rotation;                                                                   // 0x00A0 (size: 0x20)
    TEnumAsByte<SurfaceColliderType> SurfaceColliderType;                             // 0x00C0 (size: 0x1)
    bool bPlanar;                                                                     // 0x00C1 (size: 0x1)

}; // Size: 0xD0

struct FSPCRJointPair
{
    FBoneReference RootBone;                                                          // 0x0000 (size: 0x10)
    FBoneReference EndBone;                                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

class USPCRJointDynamicsComponent : public UActorComponent
{
    bool isReset;                                                                     // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class USPCRJointDynamicsMngComponent : public UActorComponent
{

    void SetActors();
    void OnReset();
}; // Size: 0xB0

class USPCRJointDynamicsRuntimeSettings : public UObject
{
}; // Size: 0x28

class USPCRJointDynamicsStaticFunctions : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

#endif
