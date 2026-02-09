#ifndef UE4SS_SDK_CriWareAdxLipSync_HPP
#define UE4SS_SDK_CriWareAdxLipSync_HPP

struct FCriLipsMorphTargetBlendAmountAsJapanese
{
    float A;                                                                          // 0x0000 (size: 0x4)
    float I;                                                                          // 0x0004 (size: 0x4)
    float U;                                                                          // 0x0008 (size: 0x4)
    float E;                                                                          // 0x000C (size: 0x4)
    float O;                                                                          // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FCriLipsMouthInfo
{
    float LipWidth;                                                                   // 0x0000 (size: 0x4)
    float LipHeight;                                                                  // 0x0004 (size: 0x4)
    float TonguePosition;                                                             // 0x0008 (size: 0x4)
    bool IsLipWidthReleased;                                                          // 0x000C (size: 0x1)
    bool IsLipHeightReleased;                                                         // 0x000D (size: 0x1)
    bool IsTonguePositionReleased;                                                    // 0x000E (size: 0x1)

}; // Size: 0x10

class ULipsAnalyzerBase : public UObject
{

    void SetSilenceThreshold(const float VolumeDb);
    void SetSamplingRate(const int32 SamplingRateHz);
    bool IsAtSilence();
    void Init(const int32 MaxInputSamplingRate);
    float GetVolume();
    float GetSilenceThreshold();
    FCriLipsMorphTargetBlendAmountAsJapanese GetMorphTargetBlendAmountAsJapanese();
    FCriLipsMouthInfo GetInfoAtSilence();
    FCriLipsMouthInfo GetInfo();
}; // Size: 0x28

class ULipsAtomAnalyzer : public ULipsAnalyzerBase
{
    class UAtomComponent* AtomComponent;                                              // 0x0030 (size: 0x8)

    void Detach();
    void Attach(class UAtomComponent* InAtomComponent);
}; // Size: 0x38

#endif
