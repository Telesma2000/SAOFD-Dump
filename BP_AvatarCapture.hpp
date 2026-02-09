#ifndef UE4SS_SDK_BP_AvatarCapture_HPP
#define UE4SS_SDK_BP_AvatarCapture_HPP

class ABP_AvatarCapture_C : public ASceneCapture2D
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_AvatarCapture(int32 EntryPoint);
}; // Size: 0x2B0

#endif
