#ifndef UE4SS_SDK_DMDInputCore_HPP
#define UE4SS_SDK_DMDInputCore_HPP

struct FDIAxisProperty
{
    FKey RawAxis;                                                                     // 0x0000 (size: 0x18)
    FKey MappedAxis;                                                                  // 0x0018 (size: 0x18)
    bool InvertAxis;                                                                  // 0x0030 (size: 0x1)
    float DeadZone;                                                                   // 0x0034 (size: 0x4)
    float Offset;                                                                     // 0x0038 (size: 0x4)
    float range;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

struct FDIButtonProperty
{
    FKey RawButton;                                                                   // 0x0000 (size: 0x18)
    FKey MappedButton;                                                                // 0x0018 (size: 0x18)

}; // Size: 0x30

struct FDIControllerConfiguration
{
    FName DeviceGUID;                                                                 // 0x0000 (size: 0x8)
    FName DeviceName;                                                                 // 0x0008 (size: 0x8)
    TArray<FDIButtonProperty> ButtonProperties;                                       // 0x0010 (size: 0x10)
    TArray<FDIAxisProperty> AxisProperties;                                           // 0x0020 (size: 0x10)

}; // Size: 0x30

class UDMDInputMapping : public UDeveloperSettings
{
    TArray<FDIControllerConfiguration> DefaultControllerConfigurations;               // 0x0038 (size: 0x10)
    TArray<FDIControllerConfiguration> SavedControllerConfigurations;                 // 0x0048 (size: 0x10)

}; // Size: 0x58

#endif
