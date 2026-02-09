#ifndef UE4SS_SDK_DMUtility_HPP
#define UE4SS_SDK_DMUtility_HPP

#include "DMUtility_enums.hpp"

struct FCamAwareTargetParam
{
    class AStaticMeshActor* StaticMesh;                                               // 0x0000 (size: 0x8)
    TArray<int32> MaterialIndiceToAlter;                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCaptureRequest
{
    class UTextureRenderTarget2D* RT;                                                 // 0x0000 (size: 0x8)
    class UMaterialInterface* Mat;                                                    // 0x0008 (size: 0x8)

}; // Size: 0x20

struct FCustomAssignableButton
{
    FText LabelText;                                                                  // 0x0000 (size: 0x18)
    FText ToolTipText;                                                                // 0x0018 (size: 0x18)

}; // Size: 0x40

struct FCustomAssignableCombo
{
    FText LabelText;                                                                  // 0x0000 (size: 0x18)

}; // Size: 0x28

struct FDMLipsFrame
{
    ELipPattern LipPattern;                                                           // 0x0000 (size: 0x1)
    float Decibel;                                                                    // 0x0004 (size: 0x4)
    int32 PrimaryFormant;                                                             // 0x0008 (size: 0x4)
    ELipSoundType LipType;                                                            // 0x000C (size: 0x1)

}; // Size: 0x10

struct FFlipbookRequest
{
    class UTextureRenderTarget2D* RT;                                                 // 0x0000 (size: 0x8)
    int32 HCount;                                                                     // 0x0008 (size: 0x4)
    int32 VCount;                                                                     // 0x000C (size: 0x4)
    float OrthoSize;                                                                  // 0x0010 (size: 0x4)
    int32 Progress;                                                                   // 0x0014 (size: 0x4)

}; // Size: 0x18

class ADMBatchCaptureVFx : public AEmitter
{
}; // Size: 0x2E0

class ADMCamOccluder : public AActor
{
    bool bDebugAppeal;                                                                // 0x0290 (size: 0x1)
    TArray<FCamAwareTargetParam> Targets;                                             // 0x0298 (size: 0x10)

    void SetVectorParam(FName ParamName, FLinearColor ParamValue);
    void SetScalarParam(FName ParamName, float ParamValue);
    void Init();
}; // Size: 0x2B0

class ADMLockableActorBase : public AActor
{
    TArray<TWeakObjectPtr<AActor>> Lockers;                                           // 0x0298 (size: 0x10)
    class UArrowComponent* CustomRoot;                                                // 0x02A8 (size: 0x8)
    class UDMLockableComponent* LockHandler;                                          // 0x02B0 (size: 0x8)
    int32 NumLockers;                                                                 // 0x02B8 (size: 0x4)

    FVector WhereToLookAt_Implementation();
    void SetLock_Implementation(class AActor* inLocker);
    void ReleaseLock_Implementation(class AActor* inLocker);
    void OnSetLock(class AActor* inLocker);
    void OnReleaseLock(class AActor* inLocker);
    void OnLockStateChanged();
    bool IsLocked_Implementation();
    bool IsLockable_Implementation(int32 inTeamNumber);
}; // Size: 0x2C0

class ADMSplineCollector : public AActor
{
    class USplineComponent* Spline;                                                   // 0x0290 (size: 0x8)
    class ADMSplineMarker* Origin;                                                    // 0x0298 (size: 0x8)
    bool bIgnoreLocZ;                                                                 // 0x02A0 (size: 0x1)
    float CalcOffset;                                                                 // 0x02A4 (size: 0x4)
    TArray<class ADMSplineMarker*> SplinePoints;                                      // 0x02A8 (size: 0x10)
    TArray<float> DistanceToSplinePoints;                                             // 0x02B8 (size: 0x10)

    FTransform GetOptimalTransform(FVector inLoc);
}; // Size: 0x2C8

class ADMSplineMarker : public AActor
{
    class UArrowComponent* Direction;                                                 // 0x0290 (size: 0x8)
    class UCameraComponent* CameraViewer;                                             // 0x0298 (size: 0x8)
    float DesiredFOV;                                                                 // 0x02A0 (size: 0x4)

}; // Size: 0x2A8

class IDMLockableActorInterface : public IInterface
{

    FVector WhereToLookAt();
    void SetLock(class AActor* inLocker);
    void ReleaseLock(class AActor* inLocker);
    bool IsLocked();
    bool IsLockable(int32 inTeamNumber);
}; // Size: 0x28

class UDMBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{

    FString ToHex(int32 InNumber, int32 InDigit);
    class UDMTickableAction* MakeTickableAction(TSubclassOf<class UDMTickableAction> inClass, class UObject* inOuter);
    bool IsHex(const FString& InHexString);
    int32 FromHex(const FString& InHexString);
}; // Size: 0x28

class UDMCanvasRT2D : public UCanvasRenderTarget2D
{
}; // Size: 0x250

class UDMDirectCaptureComponent : public USceneComponent
{
    TArray<FFlipbookRequest> Requests;                                                // 0x02A0 (size: 0x10)

    void RequestCaptureToFlipbook(class UTextureRenderTarget2D* inRT, const int32& inHCount, const int32& inVCount, const float& inOrthoSize);
}; // Size: 0x2F0

class UDMGameViewportClientEx : public UGameViewportClient
{
    TArray<class UObject*> DbgCdr;                                                    // 0x03F0 (size: 0x10)

}; // Size: 0x400

class UDMLipsData : public UObject
{
    FName OwnerID;                                                                    // 0x0028 (size: 0x8)
    FVector2D DecibelRange;                                                           // 0x0030 (size: 0x10)
    float HeadOffset;                                                                 // 0x0040 (size: 0x4)
    TArray<FDMLipsFrame> data;                                                        // 0x0048 (size: 0x10)

}; // Size: 0x58

class UDMLockableComponent : public UPrimitiveComponent
{
    float LockPriority;                                                               // 0x0540 (size: 0x4)
    FColor ShapeColor;                                                                // 0x0544 (size: 0x4)
    class UMaterialInterface* ShapeMaterial;                                          // 0x0548 (size: 0x8)
    float SphereRadius;                                                               // 0x0550 (size: 0x4)
    class UBodySetup* LockableBodySetup;                                              // 0x0558 (size: 0x8)

}; // Size: 0x560

class UDMMaterialToTexture : public UObject
{
    class UCanvasRenderTarget2D* TempRT;                                              // 0x0028 (size: 0x8)
    class UTexture* TempResolved;                                                     // 0x0030 (size: 0x8)
    class UMaterialInterface* TempMat;                                                // 0x0038 (size: 0x8)

    class UTexture* RequestTexture(class UMaterialInterface* inMat, float inWidth, float inHeight, class UTexture* inResolveTex);
    class UTexture* RequestCapture(class UMaterialInterface* inMat, float inWidth, float inHeight, class UTextureRenderTarget2D* inRT);
    void OnReceiveUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
}; // Size: 0x40

class UDMOverlayStack : public UObject
{
}; // Size: 0xE8

class UDMSelfDestructibleAction : public UDMTickableAction
{
    float Duration;                                                                   // 0x0038 (size: 0x4)
    float Progress;                                                                   // 0x003C (size: 0x4)

    void OnExpiration();
}; // Size: 0x40

class UDMSettingsBase : public UDeveloperSettings
{
}; // Size: 0x38

class UDMShowFlags : public UObject
{
}; // Size: 0x28

class UDMSubScene : public UObject
{
    bool bSuppressSubscene;                                                           // 0x0028 (size: 0x1)
    class UStaticMesh* PlaneMesh;                                                     // 0x0030 (size: 0x8)
    TArray<FCaptureRequest> CaptureRequests;                                          // 0x0038 (size: 0x10)

    class AActor* SpawnActorSubScene(TSubclassOf<class AActor> inClass, const FTransform& InTransform);
    void RequestCapture(class UTextureRenderTarget2D* inRT, class UMaterialInterface* inMat);
    bool IsBusy();
}; // Size: 0x68

class UDMTickableAction : public UObject
{
    EDMTickType TickType;                                                             // 0x0030 (size: 0x1)

    void OnReceiveTick(float DeltaTime);
    void OnInit();
}; // Size: 0x38

class UDMUHelper : public UObject
{
}; // Size: 0x28

#endif
