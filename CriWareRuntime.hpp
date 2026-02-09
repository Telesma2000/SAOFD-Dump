#ifndef UE4SS_SDK_CriWareRuntime_HPP
#define UE4SS_SDK_CriWareRuntime_HPP

#include "CriWareRuntime_enums.hpp"

struct FAcfDataTable : public FAtomConfigDataTable
{
}; // Size: 0xB8

struct FAisacControlInterpolationSettings
{
    int32 AisacControlID;                                                             // 0x0000 (size: 0x4)
    FString AisacControlName;                                                         // 0x0008 (size: 0x10)
    float AisacControlValueForInside;                                                 // 0x0018 (size: 0x4)
    float AisacControlValueForOutside;                                                // 0x001C (size: 0x4)
    float Width;                                                                      // 0x0020 (size: 0x4)

}; // Size: 0x30

struct FAtomAisacControlParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float Value;                                                                      // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAtomAisacControlSettingsParam
{
    int32 ID;                                                                         // 0x0000 (size: 0x4)
    FString Name;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FAtomAisacControlWithVelocityParam
{
    FString AisacControlName;                                                         // 0x0000 (size: 0x10)
    float MinVelocity;                                                                // 0x0010 (size: 0x4)
    float MaxVelocity;                                                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FAtomAisacInfo
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    bool DefaultControlFlag;                                                          // 0x0010 (size: 0x1)
    float DefaultControlValue;                                                        // 0x0014 (size: 0x4)
    int32 ControlID;                                                                  // 0x0018 (size: 0x4)
    FString ControlName;                                                              // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FAtomAppliedValueParam
{
    float PitchValue;                                                                 // 0x0000 (size: 0x4)
    FBusSendLevelParam BusSendLevelParam;                                             // 0x0018 (size: 0x8)
    TArray<FBusSendLevelByNameParam> BusSendLevelByNameParams;                        // 0x0020 (size: 0x10)
    FBusSendLevelOffsetParam BusSendLevelOffsetParam;                                 // 0x0030 (size: 0x8)
    TArray<FBusSendLevelOffsetByNameParam> BusSendLevelOffsetByNameParams;            // 0x0038 (size: 0x10)
    int32 BlockIndex;                                                                 // 0x0048 (size: 0x4)
    FAtomSelectorParam AtomSelectorParam;                                             // 0x0050 (size: 0x20)
    TArray<int32> AsrRackIDs;                                                         // 0x0070 (size: 0x10)

}; // Size: 0x80

struct FAtomAsrRackConfig
{
    int32 SoundRendererType;                                                          // 0x0000 (size: 0x4)
    int32 ElementID;                                                                  // 0x0004 (size: 0x4)
    bool bUseOutputPort;                                                              // 0x0008 (size: 0x1)
    int32 UserIndex;                                                                  // 0x000C (size: 0x4)

}; // Size: 0x10

struct FAtomAsrRackConfigUI
{
    TEnumAsByte<EAtomSoundRendererType::Type> SoundRendererTypeUI;                    // 0x0000 (size: 0x1)
    int32 ElementID;                                                                  // 0x0004 (size: 0x4)
    bool bUseOutputPort;                                                              // 0x0008 (size: 0x1)
    int32 UserIndex;                                                                  // 0x000C (size: 0x4)

}; // Size: 0x10

struct FAtomAttenuationDistanceParam
{
    float MinDistance;                                                                // 0x0000 (size: 0x4)
    float MaxDistance;                                                                // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAtomAudioVolumeParameters
{
    bool bUseSnapshotSettings;                                                        // 0x0000 (size: 0x1)
    bool bUseBusSendSettings;                                                         // 0x0001 (size: 0x1)
    bool bUseAisacControlSettings;                                                    // 0x0002 (size: 0x1)
    float MaxDistanceForEntranceVolume;                                               // 0x0004 (size: 0x4)
    bool bSwitchIntepolationInsideForBus;                                             // 0x0008 (size: 0x1)
    bool bSwitchIntepolationInsideForAisac;                                           // 0x0009 (size: 0x1)
    TArray<FSnapshotSwitchSettings> SnapshotSwitchSettings;                           // 0x0010 (size: 0x10)
    TArray<FBusSendInterpolationSettings> BusSendInterpolateSettings;                 // 0x0020 (size: 0x10)
    TArray<FAisacControlInterpolationSettings> AisacControlInterpolateSettings;       // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FAtomBeatSyncInfo
{
}; // Size: 0x28

struct FAtomCategoryInfoParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int32 category_id;                                                                // 0x0010 (size: 0x4)
    int32 group_no;                                                                   // 0x0014 (size: 0x4)
    float Volume;                                                                     // 0x0018 (size: 0x4)
    bool IsPaused;                                                                    // 0x001C (size: 0x1)

}; // Size: 0x20

struct FAtomCategoryParam
{
    int32 ID;                                                                         // 0x0000 (size: 0x4)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString group;                                                                    // 0x0018 (size: 0x10)
    float Volume;                                                                     // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FAtomComponentParams
{
    float DefaultVolume;                                                              // 0x0000 (size: 0x4)
    float DefaultPitchMultiplier;                                                     // 0x0004 (size: 0x4)
    float StartTime;                                                                  // 0x0008 (size: 0x4)
    uint8 bEnableMultipleSoundPlayback;                                               // 0x000C (size: 0x1)
    uint8 bUsePlaylist;                                                               // 0x000C (size: 0x1)
    bool bIsMovable;                                                                  // 0x000D (size: 0x1)
    bool bCanStraddleAudioVolume;                                                     // 0x000E (size: 0x1)
    bool bUseAudioVolume;                                                             // 0x000F (size: 0x1)
    bool bUseAreaSoundVolume;                                                         // 0x0010 (size: 0x1)
    class UAtomSoundObject* SoundObject;                                              // 0x0018 (size: 0x8)
    class USoundAttenuation* AttenuationSettings;                                     // 0x0020 (size: 0x8)
    int32 DefaultBlockIndex;                                                          // 0x0028 (size: 0x4)
    TArray<FAtomAisacControlParam> DefaultAisacControl;                               // 0x0030 (size: 0x10)
    TArray<FAtomSelectorParam> DefaultSelectorLabel;                                  // 0x0040 (size: 0x10)
    EAtomLoopSetting LoopSetting;                                                     // 0x0050 (size: 0x1)
    FRotator Rotation;                                                                // 0x0058 (size: 0x18)

}; // Size: 0x70

struct FAtomConfigDataTable : public FTableRowBase
{
    FString BuildDate;                                                                // 0x0008 (size: 0x10)
    int32 NumCategoriesPerPlayback;                                                   // 0x0018 (size: 0x4)
    int32 NumCategories;                                                              // 0x001C (size: 0x4)
    int32 NumAisacControls;                                                           // 0x0020 (size: 0x4)
    int32 NumGlobalAisacs;                                                            // 0x0024 (size: 0x4)
    int32 NumVoiceLimitGroups;                                                        // 0x0028 (size: 0x4)
    int32 NumDspBusSettings;                                                          // 0x002C (size: 0x4)
    int32 NumDspBusSettingSnapshots;                                                  // 0x0030 (size: 0x4)
    int32 NumDspBus;                                                                  // 0x0034 (size: 0x4)
    int32 NumGameVariables;                                                           // 0x0038 (size: 0x4)
    int32 NumSelectors;                                                               // 0x003C (size: 0x4)
    int32 NumReacts;                                                                  // 0x0040 (size: 0x4)
    TArray<FAtomSelectorSettingsParam> Selector;                                      // 0x0048 (size: 0x10)
    TArray<FAtomAisacControlSettingsParam> AisacControl;                              // 0x0058 (size: 0x10)
    TArray<FAtomGameVariableParam> GameVariable;                                      // 0x0068 (size: 0x10)
    TArray<FAtomGlobalAisacSettingsParam> GlobalAisac;                                // 0x0078 (size: 0x10)
    TArray<FAtomCategoryParam> Category;                                              // 0x0088 (size: 0x10)
    TArray<FAtomDspBusSettingsParam> DspBusSettings;                                  // 0x0098 (size: 0x10)
    TArray<FAtomStringWithComment> React;                                             // 0x00A8 (size: 0x10)

}; // Size: 0xB8

struct FAtomCueInfo
{
    int32 ID;                                                                         // 0x0000 (size: 0x4)
    bool HeaderVisibility;                                                            // 0x0004 (size: 0x1)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FTimespan Duration;                                                               // 0x0018 (size: 0x8)
    FString userData;                                                                 // 0x0020 (size: 0x10)
    TArray<FString> CategoryNames;                                                    // 0x0030 (size: 0x10)
    TArray<FString> AisacControlNames;                                                // 0x0040 (size: 0x10)
    FAtomAttenuationDistanceParam AttenuationDistance;                                // 0x0050 (size: 0x8)
    uint8 bLooping;                                                                   // 0x0058 (size: 0x1)
    uint8 bIsParameterPalletAssigned;                                                 // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FAtomCueInfoAttachedAisacControlParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int32 ID;                                                                         // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAtomCueInfoAttachedSelectorParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAtomCueInfoBlocksParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int32 StartPosition;                                                              // 0x0010 (size: 0x4)
    int32 Length;                                                                     // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FAtomCueInfoBusSendParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    bool Enable;                                                                      // 0x0010 (size: 0x1)
    float Level;                                                                      // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FAtomCueInfoCategoryParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAtomCueInfoDataTable : public FTableRowBase
{
    FString Name;                                                                     // 0x0008 (size: 0x10)
    int32 CueId;                                                                      // 0x0018 (size: 0x4)
    int32 CueTypeIndex;                                                               // 0x001C (size: 0x4)
    FString CueType;                                                                  // 0x0020 (size: 0x10)
    FAtomCueInfoSelectorParam DefaultSelectorLabel;                                   // 0x0030 (size: 0x20)
    float Volume;                                                                     // 0x0050 (size: 0x4)
    bool Public;                                                                      // 0x0054 (size: 0x1)
    int32 CategoryCuePriority;                                                        // 0x0058 (size: 0x4)
    FString CategoryCuePriorityType;                                                  // 0x0060 (size: 0x10)
    int32 CategoryCuePriorityTypeIndex;                                               // 0x0070 (size: 0x4)
    FString CuePriorityType;                                                          // 0x0078 (size: 0x10)
    int32 CuePriorityTypeIndex;                                                       // 0x0088 (size: 0x4)
    bool EnableCueLimit;                                                              // 0x008C (size: 0x1)
    int32 NumCueLimits;                                                               // 0x0090 (size: 0x4)
    int32 Probability;                                                                // 0x0094 (size: 0x4)
    int32 Length;                                                                     // 0x0098 (size: 0x4)
    TArray<FAtomCueInfoCategoryParam> Category;                                       // 0x00A0 (size: 0x10)
    TArray<FAtomCueInfoTrackParam> Track;                                             // 0x00B0 (size: 0x10)
    TArray<FAtomCueInfoBusSendParam> BusSend;                                         // 0x00C0 (size: 0x10)
    TArray<FAtomCueInfoBlocksParam> Blocks;                                           // 0x00D0 (size: 0x10)
    TArray<FAtomCueInfoAttachedSelectorParam> AttachedSelector;                       // 0x00E0 (size: 0x10)
    TArray<FAtomCueInfoAttachedAisacControlParam> AttachedAisacControl;               // 0x00F0 (size: 0x10)

}; // Size: 0x100

struct FAtomCueInfoSelectorParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString Label;                                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAtomCueInfoTrackParam
{
    float Volume;                                                                     // 0x0000 (size: 0x4)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FAtomCueInfoSelectorParam Selector;                                               // 0x0018 (size: 0x20)

}; // Size: 0x38

struct FAtomCueSheetDataTable : public FTableRowBase
{
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString BuildDate;                                                                // 0x0018 (size: 0x10)
    FString WorkUnit;                                                                 // 0x0028 (size: 0x10)
    float Volume;                                                                     // 0x0038 (size: 0x4)
    bool EnableCueLimit;                                                              // 0x003C (size: 0x1)
    int32 NumCueLimits;                                                               // 0x0040 (size: 0x4)
    FString PriorityType;                                                             // 0x0048 (size: 0x10)
    int32 PriorityTypeIndex;                                                          // 0x0058 (size: 0x4)
    TArray<FAtomCueInfoDataTable> Cue;                                                // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FAtomDspBusSettingsParam
{
    FString BusSettingsName;                                                          // 0x0000 (size: 0x10)
    TArray<FAtomStringWithComment> Snapshot;                                          // 0x0010 (size: 0x10)
    TArray<FAtomStringWithComment> Bus;                                               // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FAtomGameVariableParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float Value;                                                                      // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAtomGlobalAisacSettingsParam
{
    FString AisacControl;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAtomListenerFocusPointInfo
{
    TWeakObjectPtr<class AActor> TargetActor;                                         // 0x0000 (size: 0x8)
    TWeakObjectPtr<class USceneComponent> TargetComponent;                            // 0x0008 (size: 0x8)
    float DistanceLevel;                                                              // 0x0010 (size: 0x4)
    float DirectionLevel;                                                             // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FAtomOutputPortDataTable : public FTableRowBase
{
    FString OutputPortName;                                                           // 0x0008 (size: 0x10)
    int32 AsrRackID;                                                                  // 0x0018 (size: 0x4)
    ESpeakerType SpeakerType;                                                         // 0x001C (size: 0x1)

}; // Size: 0x20

struct FAtomProfileItem
{
    int32 AtomComponentID;                                                            // 0x0000 (size: 0x4)
    FString AtomCueName;                                                              // 0x0008 (size: 0x10)
    FVector AtomComponentLocation;                                                    // 0x0018 (size: 0x18)
    float DistanceFromListener;                                                       // 0x0030 (size: 0x4)
    float PlayingTime;                                                                // 0x0034 (size: 0x4)
    int64 PlayedNumSamples;                                                           // 0x0038 (size: 0x8)
    FString PlayerState;                                                              // 0x0040 (size: 0x10)
    int32 NumSounds;                                                                  // 0x0050 (size: 0x4)
    FString ConcurrencyName;                                                          // 0x0058 (size: 0x10)

}; // Size: 0x88

struct FAtomSelectorParam
{
    FString Selector;                                                                 // 0x0000 (size: 0x10)
    FString Label;                                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAtomSelectorSettingsParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString DefaultSelectorLabel;                                                     // 0x0010 (size: 0x10)
    TArray<FAtomStringWithComment> Labels;                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FAtomSequenceInfo
{
}; // Size: 0x28

struct FAtomSoundManager
{
}; // Size: 0x1

struct FAtomStringWithComment
{
    FString Name;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAtomTriggerRow : public FTableRowBase
{
    float Time;                                                                       // 0x0008 (size: 0x4)
    FName bone;                                                                       // 0x000C (size: 0x8)
    class USoundAtomCue* Cue;                                                         // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FAtomWaveInfo
{
    EAtomFormat Format;                                                               // 0x0000 (size: 0x1)
    int32 SamplingRate;                                                               // 0x0004 (size: 0x4)
    int32 NumChannels;                                                                // 0x0008 (size: 0x4)
    int32 NumSamples;                                                                 // 0x000C (size: 0x4)
    uint8 bIsStreamed;                                                                // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FBusSendInterpolationSettings
{
    int32 DspBusSettingsID;                                                           // 0x0000 (size: 0x4)
    FString DspBusSettingsName;                                                       // 0x0008 (size: 0x10)
    int32 BusId;                                                                      // 0x0018 (size: 0x4)
    FString BusName;                                                                  // 0x0020 (size: 0x10)
    float BusSendLevelForInside;                                                      // 0x0030 (size: 0x4)
    float BusSendLevelForOutside;                                                     // 0x0034 (size: 0x4)
    float Width;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x48

struct FBusSendLevelByNameParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float Level;                                                                      // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FBusSendLevelOffsetByNameParam
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float LevelOffset;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FBusSendLevelOffsetParam
{
    int32 BusId;                                                                      // 0x0000 (size: 0x4)
    float LevelOffset;                                                                // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FBusSendLevelParam
{
    int32 BusId;                                                                      // 0x0000 (size: 0x4)
    float Level;                                                                      // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCriWareErrorInfo
{
    FString ErrorID;                                                                  // 0x0000 (size: 0x10)
    ECriWareErrorType ErrorType;                                                      // 0x0010 (size: 0x1)
    FString Message;                                                                  // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FManaAudioTrackInfo
{
    int32 NumChannels;                                                                // 0x0000 (size: 0x4)
    int32 SamplingRate;                                                               // 0x0004 (size: 0x4)
    int32 TotalSamples;                                                               // 0x0008 (size: 0x4)
    bool bIsAmbisonics;                                                               // 0x000C (size: 0x1)
    EManaSoundType Type;                                                              // 0x000D (size: 0x1)

}; // Size: 0x10

struct FManaEventPointInfo
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float Time;                                                                       // 0x0010 (size: 0x4)
    int32 Type;                                                                       // 0x0014 (size: 0x4)
    FString Parameter;                                                                // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FManaPlayerFacade
{
    class UManaComponent* ManaComponent;                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FManaPlayerOptions
{
    FManaPlayerTrackOptions Tracks;                                                   // 0x0000 (size: 0x18)
    FTimespan SeekTime;                                                               // 0x0018 (size: 0x8)
    EManaPlayerOptionBooleanOverride PlayOnOpen;                                      // 0x0020 (size: 0x1)
    EManaPlayerOptionBooleanOverride Loop;                                            // 0x0021 (size: 0x1)
    EManaPlaybackTimer PlaybackTimer;                                                 // 0x0022 (size: 0x1)
    EManaMaxFrameDrop MaxFrameDrop;                                                   // 0x0023 (size: 0x1)
    EManaFrameAction EndFrameAction;                                                  // 0x0024 (size: 0x1)
    class UAtomComponent* TimeSyncedSource;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FManaPlayerTrackOptions
{
    int32 Audio;                                                                      // 0x0000 (size: 0x4)
    int32 SubAudio;                                                                   // 0x0004 (size: 0x4)
    int32 ExtraAudio;                                                                 // 0x0008 (size: 0x4)
    int32 Subtitle;                                                                   // 0x000C (size: 0x4)
    int32 Video;                                                                      // 0x0010 (size: 0x4)
    int32 Alpha;                                                                      // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FManaSubtitleTrackInfo
{
    FText Name;                                                                       // 0x0000 (size: 0x18)
    FString Language;                                                                 // 0x0018 (size: 0x10)
    EManaSubtitlesEncoding Encoding;                                                  // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FManaVideoTrackInfo
{
    FIntPoint TextureDimensions;                                                      // 0x0000 (size: 0x8)
    FIntPoint DisplayDimensions;                                                      // 0x0008 (size: 0x8)
    float FrameRate;                                                                  // 0x0010 (size: 0x4)
    int32 TotalFrames;                                                                // 0x0014 (size: 0x4)
    bool bIsAlpha;                                                                    // 0x0018 (size: 0x1)
    EManaMovieType Type;                                                              // 0x0019 (size: 0x1)

}; // Size: 0x1C

struct FSnapshotSwitchSettings
{
    int32 AsrRackID;                                                                  // 0x0000 (size: 0x4)
    int32 DspBusSettingsID;                                                           // 0x0004 (size: 0x4)
    FString DspBusSettingsName;                                                       // 0x0008 (size: 0x10)
    int32 SnapshotID;                                                                 // 0x0018 (size: 0x4)
    FString SnapshotName;                                                             // 0x0020 (size: 0x10)
    float FadeTime;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class AAtomAreaSoundVolume : public AVolume
{
    float Priority;                                                                   // 0x02C8 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x02CC (size: 0x1)
    FName CollisionProfile;                                                           // 0x02D0 (size: 0x8)
    float SoundStopDistance;                                                          // 0x02D8 (size: 0x4)
    bool bIsEnableAtomCompoentPack;                                                   // 0x02DC (size: 0x1)
    bool bIsAutoPlaySound;                                                            // 0x02DF (size: 0x1)
    bool bIsDeterminationFromVolumeBoundaryPlane;                                     // 0x02E0 (size: 0x1)
    bool bEnableRepeatPlayWhenSoundStop;                                              // 0x02E1 (size: 0x1)
    TArray<class UAtomComponent*> AtomComponents;                                     // 0x02E8 (size: 0x10)
    TArray<class USoundAtomCue*> Sounds;                                              // 0x02F8 (size: 0x10)

    void SetPriority(float NewPriority);
    void SetEnabled(bool bNewEnabled);
    void OnRep_bEnabled();
    float GetPriority();
    bool GetEnabled();
    void DestroySounds();
    TArray<class UAtomComponent*> CreateSounds(FVector listener_location);
}; // Size: 0x308

class AAtomAudioVolume : public AVolume
{
    float Priority;                                                                   // 0x02C8 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x02CC (size: 0x1)
    FName CollisionProfile;                                                           // 0x02D0 (size: 0x8)
    bool bAutoSettingEntranceVolume;                                                  // 0x02D8 (size: 0x1)
    bool bAutoSettingNeighbourAudioVolumeToEntranceVolume;                            // 0x02D9 (size: 0x1)
    TArray<FName> AudioVolumeTags;                                                    // 0x02E0 (size: 0x10)
    bool bOverrideAtomAudioVolume;                                                    // 0x02F0 (size: 0x1)
    class UAtomAudioVolumeSettings* AtomAudioVolumeSettings;                          // 0x02F8 (size: 0x8)
    FAtomAudioVolumeParameters AtomAudioVolumeSettingsOverrides;                      // 0x0300 (size: 0x40)
    TArray<class AAtomEntranceVolume*> EntranceVolumes;                               // 0x0340 (size: 0x10)

    void SetReverbSettings(const FSnapshotSwitchSettings& NewReverbSettings);
    void SetPriority(float NewPriority);
    void SetEnabled(bool bNewEnabled);
    void OnRep_bEnabled();
    float GetPriority();
    bool GetEnabled();
    void EnableAllAudioVolume(bool bEnable);
}; // Size: 0x350

class AAtomDisposer : public AActor
{
}; // Size: 0x2A0

class AAtomEntranceVolume : public AVolume
{
    float Priority;                                                                   // 0x02C8 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x02CC (size: 0x1)
    TArray<TWeakObjectPtr<AAtomAudioVolume>> NeighbourhoodAudioVolumeArray;           // 0x02D8 (size: 0x10)

    void SetPriority(float NewPriority);
    void SetEnabled(bool bNewEnabled);
    void OnRep_bEnabled();
    float GetPriority();
    bool GetEnabled();
}; // Size: 0x2E8

class AAtomSound : public AActor
{
    class UAtomComponent* AtomComponent;                                              // 0x0290 (size: 0x8)

}; // Size: 0x298

class AAtomSoundData : public AActor
{
    class USoundAtomCueSheet* CueSheet;                                               // 0x0290 (size: 0x8)

}; // Size: 0x2A0

class ACriFsLoader : public AActor
{
    class UCriFsLoaderComponent* LoaderComponent;                                     // 0x0290 (size: 0x8)

}; // Size: 0x298

class IAtomCallback : public IInterface
{
}; // Size: 0x28

class UAtom3dRegion : public UObject
{
    class UAtom3dRegionHandle* Handle;                                                // 0x0040 (size: 0x8)

    void SetHandle(class UAtom3dRegionHandle* InHandle);
    class UAtom3dRegionHandle* GetHandle();
}; // Size: 0x48

class UAtom3dRegionHandle : public UObject
{
}; // Size: 0x30

class UAtom3dSourceBaseComponent : public USceneComponent
{
    float DefaultOutputVolumeScale;                                                   // 0x02A0 (size: 0x4)
    class UAtom3dRegion* DefaultRegion;                                               // 0x02A8 (size: 0x8)
    uint8 bIsAttenuationDistanceDebugSpheresVisible;                                  // 0x02B0 (size: 0x1)
    float DefaultMinAttenuationDistance;                                              // 0x02B4 (size: 0x4)
    float DefaultMaxAttenuationDistance;                                              // 0x02B8 (size: 0x4)
    uint8 bIsOutputInteriorPanFieldDebugSpheresVisible;                               // 0x02BC (size: 0x1)
    float DefaultSourceRadius;                                                        // 0x02C0 (size: 0x4)
    float DefaultInteriorDistance;                                                    // 0x02C4 (size: 0x4)
    TArray<FString> DefaultDistanceAisacControls;                                     // 0x02C8 (size: 0x10)
    TArray<FString> DefaultOutputBasedAzimuthAngleAisacControls;                      // 0x02D8 (size: 0x10)
    TArray<FString> DefaultOutputBasedElevationAngleAisacControls;                    // 0x02E8 (size: 0x10)
    TArray<FString> DefaultListenerBasedAzimuthAngleAisacControls;                    // 0x02F8 (size: 0x10)
    TArray<FString> DefaultListenerBasedElevationAngleAisacControls;                  // 0x0308 (size: 0x10)
    uint8 bIsDebugStringsForDetailsVisible;                                           // 0x0318 (size: 0x1)

    void SetRegion(class UAtom3dRegion* InRegion);
}; // Size: 0x340

class UAtom3dTransceiverComponent : public UAtom3dSourceBaseComponent
{
    class AActor* InputPoint;                                                         // 0x0338 (size: 0x8)
    TArray<FString> DefaultGlobalAisacs;                                              // 0x0340 (size: 0x10)
    uint8 bIsInputCrossfadeFieldDebugSpheresVisible;                                  // 0x0350 (size: 0x1)
    float DefaultDirectAudioRadius;                                                   // 0x0354 (size: 0x4)
    float DefaultCrossfadeDistance;                                                   // 0x0358 (size: 0x4)

}; // Size: 0x360

class UAtomAsrRack : public UObject
{
    int32 RackId;                                                                     // 0x0028 (size: 0x4)

    void SetEffectBypass(FString BusName, FString EffectName, bool Bypasses);
    void SetBusVolumeByName(FString BusName, float Volume);
    void SetBusSendLevelByName(FString SourceBusName, FString DestBusName, float Level);
    void SetAisacControlByName(FString control_name, float control_value);
    class UAtomAsrRack* GetDefaultAsrRack();
    FString GetCurrentAppliedSnapshot(int32 AsrRackID);
    bool GetBusAnalyzerInfo(FString DspBusName, int32& num_channels, TArray<float>& rms_levels, TArray<float>& peak_levels, TArray<float>& peak_hold_levels);
    class UAtomAsrRack* GetAsrRack(int32 AsrRackID);
    void DetachDspBusSetting();
    void ConnectToPadVibrator(int32 UserIndex);
    void ConnectToPadSpeaker(int32 UserIndex);
    void AttachDspBusSetting(FString SettingName);
    void ApplyDspBusSnapshot(FString SnapshotName, int32 Milliseconds);
}; // Size: 0x40

class UAtomAudioVolumeSettings : public UObject
{
    FAtomAudioVolumeParameters AtomAudioVolumeParameters;                             // 0x0028 (size: 0x40)

}; // Size: 0x68

class UAtomBusSampler : public UObject
{
    FAtomBusSamplerOnRecordingStarted OnRecordingStarted;                             // 0x0028 (size: 0x10)
    void OnRecordingStarted();
    FAtomBusSamplerOnRecordingFinished OnRecordingFinished;                           // 0x0038 (size: 0x10)
    void OnRecordingFinished();

    void StopRecordedSoundWithoutReleaseTime();
    void StopRecordedSound();
    void StartRecording(float InExpectedDuration, int32 InAsrRack, FString InBusName, bool BusOutput);
    void ResumeRecording();
    void PlayRecordedSound(int32 Milliseconds);
    void PauseRecording();
    void PauseRecordedSound(bool bPause);
    void OnRecordingStarted__DelegateSignature();
    void OnRecordingFinished__DelegateSignature();
    bool IsRecording();
    bool IsPlayingRecordedSound();
    bool IsPausedRecordedSound();
    void FinishRecording();
    bool CanRecord();
    bool CanPlayRecordedSound();
}; // Size: 0x70

class UAtomCallbackManager : public UObject
{

    void NativeBreakAtomSequenceInfo(const FAtomSequenceInfo& SequenceInfo, float& Time, FString& TagName, EAtomSequenceEventType& EventType, int32& CallbackID);
    void NativeBreakAtomBeatSyncInfo(const FAtomBeatSyncInfo& BeatSyncInfo, int32& BarCnt, int32& BeatCnt, float& BeatProgress, float& Bpm, int32& Offset, int32& NumBeats);
}; // Size: 0x50

class UAtomCategory : public UBlueprintFunctionLibrary
{

    void StopByName(FString CategoryName);
    void SetVolumeByName(FString CategoryName, float Volume);
    void SetMute(FString CategoryName, bool IsMute);
    void SetAisacControlByName(FString CategoryName, FString AisacName, float Value);
    bool ResetAllAisacControlByName(FString CategoryName);
    bool ResetAllAisacControlById(int32 CategoryId);
    void PauseByName(FString CategoryName, bool bPause);
    bool IsPausedByName(FString CategoryName);
    float GetVolumeByName(FString CategoryName);
    int32 GetNumAttachedAisacsByName(FString CategoryName);
    int32 GetNumAttachedAisacsById(int32 CategoryId);
    float GetCurrentAisacControlValueByName(FString CategoryName, FString AisacControlName);
    float GetCurrentAisacControlValueById(int32 CategoryId, int32 AisacControlID);
    void GetAttachedAisacInfoByName(FString CategoryName, int32 AisacAttachedIndex, bool& IsSuccess, FAtomAisacInfo& AisacInfo);
    void GetAttachedAisacInfoById(int32 CategoryId, int32 AisacAttachedIndex, bool& IsSuccess, FAtomAisacInfo& AisacInfo);
}; // Size: 0x28

class UAtomComponent : public USceneComponent
{
    class USoundAtomCue* Sound;                                                       // 0x02A8 (size: 0x8)
    class UAtom3dRegion* Region;                                                      // 0x02B0 (size: 0x8)
    uint8 bAutoDestroy;                                                               // 0x02B8 (size: 0x1)
    uint8 bPersistAcrossLevelTransition;                                              // 0x02B8 (size: 0x1)
    uint8 bStopWhenOwnerDestroyed;                                                    // 0x02B8 (size: 0x1)
    uint8 bIsUISound;                                                                 // 0x02B8 (size: 0x1)
    float DefaultVolume;                                                              // 0x02BC (size: 0x4)
    uint8 bEnableMultipleSoundPlayback;                                               // 0x02C0 (size: 0x1)
    uint8 bUsePlaylist;                                                               // 0x02C0 (size: 0x1)
    bool bIsMovable;                                                                  // 0x02C1 (size: 0x1)
    bool bCanStraddleAudioVolume;                                                     // 0x02C2 (size: 0x1)
    bool bUseAudioVolume;                                                             // 0x02C3 (size: 0x1)
    bool bUseAreaSoundVolume;                                                         // 0x02C4 (size: 0x1)
    class UAtomSoundObject* SoundObject;                                              // 0x02C8 (size: 0x8)
    int32 DefaultBlockIndex;                                                          // 0x02D0 (size: 0x4)
    TArray<FAtomAisacControlParam> DefaultAisacControl;                               // 0x02D8 (size: 0x10)
    TArray<FAtomSelectorParam> DefaultSelectorLabel;                                  // 0x02E8 (size: 0x10)
    bool bIsOverrideAisacControlSettingsWithVelocity;                                 // 0x02F8 (size: 0x1)
    TArray<FAtomAisacControlWithVelocityParam> OverrideAisacControlSettingsWithVelocity; // 0x0300 (size: 0x10)
    EAtomLoopSetting LoopSetting;                                                     // 0x0310 (size: 0x1)
    uint8 bOnly2DSound;                                                               // 0x0311 (size: 0x1)
    FAtomComponentOnStatusChanged OnStatusChanged;                                    // 0x0318 (size: 0x10)
    void OnStatusChanged(EAtomComponentStatus Status, class UAtomComponent* AtomComponent);
    FAtomComponentOnAudioVolumeChanged OnAudioVolumeChanged;                          // 0x0328 (size: 0x10)
    void OnAudioVolumeChanged(EAtomAudioVolumeType Type, class AAtomAudioVolume* AtomAudioVolume, bool bIsCalledFromTick);
    FAtomComponentOnAudioFinished OnAudioFinished;                                    // 0x0338 (size: 0x10)
    void OnAudioFinished();
    class UWorld* PlayWorld;                                                          // 0x0348 (size: 0x8)
    class UGameViewportClient* GameViewport;                                          // 0x0350 (size: 0x8)
    class UAtomSoundObject* DefaultSoundObject;                                       // 0x0380 (size: 0x8)
    uint8 bOverrideAttenuation;                                                       // 0x0388 (size: 0x1)
    class USoundAttenuation* AttenuationSettings;                                     // 0x0390 (size: 0x8)
    FSoundAttenuationSettings AttenuationOverrides;                                   // 0x0398 (size: 0x3C8)
    class AAtomAreaSoundVolume* AreaSoundVolume;                                      // 0x1198 (size: 0x8)
    class USoundAtomCueSheet* CueSheet;                                               // 0x1248 (size: 0x8)
    class UAtomSoundObject* AppliedSoundObject;                                       // 0x1260 (size: 0x8)
    FAtomComponentOnAtomBeatSyncCallback OnAtomBeatSyncCallback;                      // 0x1288 (size: 0x10)
    void AtomBeatSyncCallbackDelegate(class UAtomComponent* AtomComponent, const FAtomBeatSyncInfo& BeatSyncInfo);
    FAtomComponentOnAtomSequenceCallback OnAtomSequenceCallback;                      // 0x1298 (size: 0x10)
    void AtomSequenceCallbackDelegate(class UAtomComponent* AtomComponent, const FAtomSequenceInfo& SequenceInfo);

    void StopWithoutReleaseTime();
    void Stop();
    void SetVolume(float Volume);
    void SetSoundObject(class UAtomSoundObject* InSoundObject);
    void SetSound(class USoundAtomCue* NewSound);
    void SetSelectorLabel(FString Selector, FString Label);
    void SetRegion(class UAtom3dRegion* InRegion);
    void SetPreferredOutputPort(FString port_name);
    void SetPitchMultiplier(float NewPitchMultiplier);
    void SetPitch(float Pitch);
    void SetOutputPort(FString port_name);
    void SetNextBlockIndex(int32 BlockIndex);
    void SetDefaultAttenuationEnable(bool bEnable);
    void SetBusSendLevelOffsetByName(FString BusName, float LevelOffset);
    void SetBusSendLevelOffset(int32 BusId, float LevelOffset);
    void SetBusSendLevelByName(FString BusName, float Level);
    void SetBusSendLevel(int32 BusId, float Level);
    void SetAsrRackIdArray(TArray<int32> AsrRackIDs);
    void SetAsrRackID(int32 asr_rack_id);
    void SetAisacByName(FString ControlName, float ControlValue);
    void RemovePreferredOutputPort(FString port_name);
    void RemoveOutputPort(FString port_name);
    void Play(float StartTime);
    void Pause(bool bPause);
    void OnStatusChanged__DelegateSignature(EAtomComponentStatus Status, class UAtomComponent* AtomComponent);
    void OnAudioVolumeChanged__DelegateSignature(EAtomAudioVolumeType Type, class AAtomAudioVolume* AtomAudioVolume, bool bIsCalledFromTick);
    void OnAudioFinished__DelegateSignature();
    bool IsReducingTickFrequency();
    bool IsPlaying();
    bool IsPaused();
    bool IsLoop();
    bool HasBeenEconomicTick();
    float GetVolume();
    FVector GetVelocity();
    float GetTime();
    EAtomComponentStatus GetStatus();
    float GetSequencePosition();
    int32 GetNumQueuedSounds();
    void GetNumPlayedSamples(int64& NumSamples, int32& SamplingRate);
    float GetMaxAttenuationDistance();
    float GetEconomicTickFrequency();
    float GetEconomicTickDistanceMargin();
    float GetEconomicTickDistance();
    bool GetDefaultAttenuationEnable();
    float GetCurrentMaxAttenuationDistance();
    float GetCurrentEconomicTickMarginDistance();
    float GetCurrentEconomicTickFrequency();
    float GetCurrentEconomicTickBoundaryDistance();
    float GetCurrentCullingMarginDistance();
    float GetCurrentCullingBoundaryDistance();
    class AAtomAudioVolume* GetCurrentBelongingAudioVolume(EAtomAudioVolumeType Type, bool IsNeighbor);
    float GetCullDistanceMargin();
    float GetCullDistance();
    FString GetCueName();
    TMap<FString, float> GetAudioVolumeValueMap(EAtomAudioVolumeType Type);
    int32 GetAtomComponentID();
    class UAtomComponent* GetAtomComponentFromID(int32 TargetID);
    FAtomAppliedValueParam GetAtomAppliedValueParam();
    void FadeOut(float FadeOutDuration);
    void FadeIn(float FadeInDuration, float FadeVolumeLevel, float StartTime);
    void EnqueueSound(class USoundAtomCue* NewSound);
    void DestroyComponentByID(int32 TargetID);
    void ClearSelectorLabels();
    void ClearPreferredOutputPort();
    void ClearOutputPort();
    bool BP_GetAttenuationSettingsToApply(FSoundAttenuationSettings& OutAttenuationSettings);
    void AttachAreaSoundVolume(class AAtomAreaSoundVolume* sound_shape_volume);
    void AtomSequenceCallbackDelegate__DelegateSignature(class UAtomComponent* AtomComponent, const FAtomSequenceInfo& SequenceInfo);
    void AtomBeatSyncCallbackDelegate__DelegateSignature(class UAtomComponent* AtomComponent, const FAtomBeatSyncInfo& BeatSyncInfo);
    void AdjustAttenuation(const FSoundAttenuationSettings& InAttenuationSettings);
}; // Size: 0x1330

class UAtomComponentPool : public UObject
{
    TArray<class UAtomComponent*> Pool;                                               // 0x0028 (size: 0x10)

}; // Size: 0x68

class UAtomCueSheetLoaderComponent : public USceneComponent
{
    FSoftObjectPath CueSheetReference;                                                // 0x02A0 (size: 0x20)
    class UCriFsBinderComponent* BinderComponent;                                     // 0x02C0 (size: 0x8)
    FAtomCueSheetLoaderComponentOnLoadCompleted OnLoadCompleted;                      // 0x02C8 (size: 0x10)
    void OnLoadCompleted();
    FAtomCueSheetLoaderComponentOnLoadError OnLoadError;                              // 0x02D8 (size: 0x10)
    void OnLoadError();
    class USoundAtomCueSheet* CueSheet;                                               // 0x0318 (size: 0x8)

    void OnLoadError__DelegateSignature();
    void OnLoadCompleted__DelegateSignature();
    void OnAtomCueSheetLoaded__DelegateSignature(class USoundAtomCueSheet* Loaded);
    void LoadAtomCueSheet(class UObject* WorldContextObject, TSoftObjectPtr<USoundAtomCueSheet> Asset, FLoadAtomCueSheetOnLoaded OnLoaded, FLatentActionInfo LatentInfo);
    void Load();
    EAtomCueSheetLoaderComponentStatus GetStatus();
    class USoundAtomCueSheet* GetAtomCueSheet();
}; // Size: 0x350

class UAtomDeviceWatcher : public UObject
{
    FAtomDeviceWatcherOnDeviceUpdated OnDeviceUpdated;                                // 0x0028 (size: 0x10)
    void OnDeviceUpdated();

    void OnDeviceUpdated__DelegateSignature();
    FString GetDeviceName();
    int32 GetDeviceChannelCount();
}; // Size: 0x50

class UAtomListenerFocusPoint : public USceneComponent
{
    float DistanceFocusLevel;                                                         // 0x02A0 (size: 0x4)
    float DirectionFocusLevel;                                                        // 0x02A4 (size: 0x4)

}; // Size: 0x2B0

class UAtomParameterComponent : public UActorComponent
{
    class UAtomSoundObject* SoundObject;                                              // 0x00A0 (size: 0x8)
    class UAtom3dRegion* Region;                                                      // 0x00A8 (size: 0x8)

}; // Size: 0xB0

class UAtomProfileData : public UBlueprintFunctionLibrary
{

    TArray<FAtomProfileItem> CriWareAdx2ProfileDataUpdate(const class UObject* WorldContextObject);
    void CriWareAdx2ProfileDataSort(TArray<FAtomProfileItem> original_item, EAtomProfileSortType sort_type, EAtomSortOrderType order_type, TArray<FAtomProfileItem>& sorted_item);
}; // Size: 0x28

class UAtomSoundObject : public UDataAsset
{
    bool EnableVoiceLimitScope;                                                       // 0x0030 (size: 0x1)
    bool EnableCategoryCueLimitScope;                                                 // 0x0031 (size: 0x1)

}; // Size: 0x48

class UAtomSpectrumAnalyzer : public UBlueprintFunctionLibrary
{

    void GetLevelsDB(float display_range, TArray<float>& spectra);
    void GetLevels(TArray<float>& spectra);
    void DestroyDspSpectra();
    void CreateDspSpectra(class UAtomAsrRack* asr_rack, FString bus_name, int32 num_bands);
}; // Size: 0x28

class UAtomStatics : public UBlueprintFunctionLibrary
{

    void UpdateDistanceFactorForAllSounds(float ArgDistanceFactor);
    void StopAllSoundsForKeyFromAtomComponentIds(class UObject* AtomPlayGateRef, class UObject* SkeltalMeshComponentRef);
    void StopAllSounds();
    class UAtomComponent* SpawnSoundAttached(class USoundAtomCue* Sound, class USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings, class USoundConcurrency* ConcurrencySettings, bool bAutoDestroy);
    class UAtomComponent* SpawnSoundAtLocation(const class UObject* WorldContextObject, class USoundAtomCue* Sound, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings, class USoundConcurrency* ConcurrencySettings, bool bAutoDestroy);
    class UAtomComponent* SpawnSound2D(const class UObject* WorldContextObject, class USoundAtomCue* Sound, float PitchMultiplier, float StartTime, bool bPersistAcrossLevelTransition, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSoundAttachedByName(class USoundAtomCueSheet* CueSheet, FString CueName, class USceneComponent* AttachToComponent, const FAtomComponentParams& Params, FName AttachPointName, FVector Location, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSoundAttached(class USoundAtomCue* Sound, class USceneComponent* AttachToComponent, const FAtomComponentParams& Params, FName AttachPointName, FVector Location, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSoundAtLocationByName(const class UObject* WorldContextObject, class USoundAtomCueSheet* CueSheet, FString CueName, FVector Location, const FAtomComponentParams& Params, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSoundAtLocation(const class UObject* WorldContextObject, class USoundAtomCue* Sound, FVector Location, const FAtomComponentParams& Params, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSound2DByName(const class UObject* WorldContextObject, class USoundAtomCueSheet* CueSheet, FString CueName, const FAtomComponentParams& Params, bool bPersistAcrossLevelTransition, bool bAutoDestroy);
    class UAtomComponent* SpawnAtomSound2D(const class UObject* WorldContextObject, class USoundAtomCue* Sound, const FAtomComponentParams& Params, bool bPersistAcrossLevelTransition, bool bAutoDestroy);
    void SetListenerRegion(class UAtom3dRegion* Region, const int32 PlayerIndex);
    void SetListenerFocusPointTargetComponent(class USceneComponent* TargetComponent, const int32 PlayerIndex);
    void SetListenerFocusPointTargetActor(class AActor* TargetActor, const int32 PlayerIndex);
    void SetListenerFocusPointInfo(const FAtomListenerFocusPointInfo FocusPointInfo, const int32 PlayerIndex);
    void SetListenerFocusPointDistanceLevel(const float DistanceLevel, const int32 PlayerIndex);
    void SetListenerFocusPointDirectionLevel(const float DirectionLevel, const int32 PlayerIndex);
    void SetAtomGameVariable(FString GameVariableName, float Value);
    class UAtomComponent* PlaySoundForAnimNotify(class USoundAtomCue* Sound, class USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings, bool bFollow);
    class UAtomComponent* PlaySoundAttached(class USoundAtomCue* Sound, class USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings);
    void PlaySoundAtLocation(class UObject* WorldContextObject, class USoundAtomCue* Sound, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings, class USoundConcurrency* ConcurrencySettings);
    class UAtomComponent* PlayAtomSoundForAnimNotify(class USoundAtomCue* Sound, const FAtomComponentParams& Params, class USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, class USoundAttenuation* AttenuationSettings, bool bFollow);
    void PlayAtomSoundAtLocationByName(const class UObject* WorldContextObject, class USoundAtomCueSheet* CueSheet, FString CueName, FVector Location, const FAtomComponentParams& Params);
    void PlayAtomSoundAtLocation(const class UObject* WorldContextObject, class USoundAtomCue* Sound, FVector Location, const FAtomComponentParams& Params);
    void PauseAudioOutput(bool bPause);
    bool LoadAtomConfig(class USoundAtomConfig* AcfObject);
    FVector GetListeningPoint(const int32 PlayerIndex);
    class UAtom3dRegion* GetListenerRegion(const int32 PlayerIndex);
    FAtomListenerFocusPointInfo GetListenerFocusPointInfo(const int32 PlayerIndex);
    class AAtomAudioVolume* GetAudioVolumeAffectingListener(const int32 PlayerIndex, const EAtomAudioVolumeType TypeNum);
    float GetAtomGameVariable(FString GameVariableName);
    class UAtomComponent* CreateRootedAtomComponent(const class UObject* WorldContextObject, bool bAutoDestroy);
    void AddToAtomComponentIds(class UObject* AtomPlayGateRef, class UObject* SkeltalMeshComponentRef, int32 AtomComponentID);
}; // Size: 0x28

class UAtomTriggerTableFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool GetDataTableRowFromName(class UDataTable* Table, FName rowName, FAtomTriggerRow& OutRow);
}; // Size: 0x28

class UAtomUnrealSoundRenderer : public USoundWaveProcedural
{
}; // Size: 0x84F0

class UAtomWavePlayer : public UObject
{
    uint8 bIsUISound;                                                                 // 0x0030 (size: 0x1)
    FAtomWavePlayerOnWaveFinished OnWaveFinished;                                     // 0x0040 (size: 0x10)
    void OnWaveFinished();
    FAtomWavePlayerOnWavePlaybackPercent OnWavePlaybackPercent;                       // 0x0068 (size: 0x10)
    void OnWavePlaybackPercent(const class USoundAtomCue* PlayingAtomCue, int32 WaveId, const float PlaybackPercent);
    class USoundAtomCue* SoundAtomCue;                                                // 0x0090 (size: 0x8)
    FAtomWaveInfo WaveInfo;                                                           // 0x0098 (size: 0x14)
    uint8 bLoop;                                                                      // 0x00AC (size: 0x1)

    void StopDelayed(float DelayTime);
    void Stop();
    void SetWave(class USoundAtomCue* InCue);
    void SetPaused(bool bPause);
    bool SetLooping(bool Looping);
    void Play(float StartTime);
    bool IsPlaying();
    bool IsPaused();
    bool IsLooping();
    bool HasError();
    FAtomWaveInfo GetWaveInfo();
    FTimespan GetTime();
    EAtomWavePlayState GetPlayState();
    class USoundAtomCue* GetCue();
    void AdjustVolume(float AdjustVolumeDuration, float AdjustVolumeLevel);
}; // Size: 0x120

class UCriFsBinderComponent : public USceneComponent
{
    FString FilePath;                                                                 // 0x02A0 (size: 0x10)
    FCriFsBinderComponentOnBindCompleted OnBindCompleted;                             // 0x02B0 (size: 0x10)
    void OnBindCompleted();
    FCriFsBinderComponentOnBindError OnBindError;                                     // 0x02C0 (size: 0x10)
    void OnBindError();

    void Stop();
    void OnBindError__DelegateSignature();
    void OnBindCompleted__DelegateSignature();
    ECriFsBinderStatus GetStatus();
    void Bind();
}; // Size: 0x300

class UCriFsLoaderComponent : public USceneComponent
{
    FString FilePath;                                                                 // 0x02A0 (size: 0x10)
    FCriFsLoaderComponentOnLoadCompleted OnLoadCompleted;                             // 0x02B0 (size: 0x10)
    void OnLoadCompleted();
    FCriFsLoaderComponentOnLoadError OnLoadError;                                     // 0x02C0 (size: 0x10)
    void OnLoadError();

    void OnLoadError__DelegateSignature();
    void OnLoadCompleted__DelegateSignature();
    void Load();
    ECriFsLoaderStatus GetStatus();
    TArray<uint8> GetDataArray();
}; // Size: 0x320

class UCriWareError : public UObject
{
    FCriWareErrorOnCriWareError OnCriWareError;                                       // 0x0030 (size: 0x10)
    void OnCriWareError(const FCriWareErrorInfo& ErrorInfo);

    void OnCriWareError__DelegateSignature(const FCriWareErrorInfo& ErrorInfo);
    class UCriWareError* GetCriWareError();
}; // Size: 0x50

class UCriWareFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SetSpeakerAngleArray(ECriWareSpeakerSystem SpeakerSystem, const TArray<float>& Angles);
    void SetGlobalLabelToSelectorByName(FString SelectorName, FString LabelName);
    void SetGameVariableByName(FString GameVariableName, float Value);
    TArray<class USoundAtomCue*> SearchAtomCuesInAssetRegistry(const class USoundAtomCueSheet* CueSheet);
}; // Size: 0x28

class UCriWareInitializer : public UObject
{
}; // Size: 0x28

class UCriWarePluginSettings : public UObject
{
    bool bNoExistCriWareIni;                                                          // 0x0028 (size: 0x1)
    bool bEditableCriWareAdxLipSyncSetting;                                           // 0x0029 (size: 0x1)
    FDirectoryPath NonAssetContentDir;                                                // 0x0030 (size: 0x10)
    FString ContentDir;                                                               // 0x0040 (size: 0x10)
    int32 NumBinders;                                                                 // 0x0060 (size: 0x4)
    int32 MaxBinds;                                                                   // 0x0068 (size: 0x4)
    int32 NumLoaders;                                                                 // 0x0070 (size: 0x4)
    int32 MaxPath;                                                                    // 0x0078 (size: 0x4)
    bool OutputsLogFileSystem;                                                        // 0x0080 (size: 0x1)
    int32 PS4_FileAccessThreadAffinityMask;                                           // 0x0084 (size: 0x4)
    int32 PS4_DataDecompressionThreadAffinityMask;                                    // 0x008C (size: 0x4)
    int32 PS4_MemoryFileSystemThreadAffinityMask;                                     // 0x0094 (size: 0x4)
    int32 PS4_FileAccessThreadPriority;                                               // 0x009C (size: 0x4)
    int32 PS4_DataDecompressionThreadPriority;                                        // 0x00A4 (size: 0x4)
    int32 PS4_MemoryFileSystemThreadPriority;                                         // 0x00AC (size: 0x4)
    bool AutomaticallyCreateCueAsset;                                                 // 0x00B4 (size: 0x1)
    bool UsesInGamePreview;                                                           // 0x00B5 (size: 0x1)
    bool OutputsLogAtom;                                                              // 0x00B7 (size: 0x1)
    FDirectoryPath AwbRootDirectory;                                                  // 0x00C0 (size: 0x10)
    FString AwbRoot;                                                                  // 0x00D0 (size: 0x10)
    int32 MonitorCommunicationBufferSize;                                             // 0x00F0 (size: 0x4)
    int32 MaxPitch;                                                                   // 0x00F8 (size: 0x4)
    int32 AsrOutputChannels;                                                          // 0x0100 (size: 0x4)
    int32 MaxVirtualVoices;                                                           // 0x0108 (size: 0x4)
    int32 NumStandardMemoryVoices;                                                    // 0x0110 (size: 0x4)
    int32 StandardMemoryVoiceNumChannels;                                             // 0x0118 (size: 0x4)
    int32 StandardMemoryVoiceSamplingRate;                                            // 0x0120 (size: 0x4)
    int32 NumStandardStreamingVoices;                                                 // 0x0128 (size: 0x4)
    int32 StandardStreamingVoiceNumChannels;                                          // 0x0130 (size: 0x4)
    int32 StandardStreamingVoiceSamplingRate;                                         // 0x0138 (size: 0x4)
    bool PoolAtomComponent;                                                           // 0x0140 (size: 0x1)
    FSoftObjectPath AtomConfig;                                                       // 0x0148 (size: 0x20)
    FString AcfFileName;                                                              // 0x0188 (size: 0x10)
    FSoftObjectPath AtomConfigDataTable;                                              // 0x0198 (size: 0x20)
    FSoftObjectPath AtomOutputPortDataTable;                                          // 0x01D8 (size: 0x20)
    float DistanceFactor;                                                             // 0x0218 (size: 0x4)
    TEnumAsByte<EAtomSoundRendererType::Type> SoundRendererTypeUI;                    // 0x0220 (size: 0x1)
    int32 SoundRendererType;                                                          // 0x0224 (size: 0x4)
    TArray<FAtomAsrRackConfigUI> AsrRackConfigUI;                                     // 0x0230 (size: 0x10)
    TArray<FAtomAsrRackConfig> AsrRackConfig;                                         // 0x0240 (size: 0x10)
    FString Hardware1;                                                                // 0x0260 (size: 0x10)
    FString Hardware2;                                                                // 0x0270 (size: 0x10)
    FString Hardware3;                                                                // 0x0280 (size: 0x10)
    FString Hardware4;                                                                // 0x0290 (size: 0x10)
    float EconomicTickMarginDistance;                                                 // 0x02A0 (size: 0x4)
    int32 EconomicTickFrequency;                                                      // 0x02A8 (size: 0x4)
    float CullingMarginDistance;                                                      // 0x02B0 (size: 0x4)
    int32 HcaMxVoiceSamplingRate;                                                     // 0x02B8 (size: 0x4)
    int32 NumHcaMxMemoryVoices;                                                       // 0x02C0 (size: 0x4)
    int32 HcaMxMemoryVoiceNumChannels;                                                // 0x02C8 (size: 0x4)
    int32 NumHcaMxStreamingVoices;                                                    // 0x02D0 (size: 0x4)
    int32 HcaMxStreamingVoiceNumChannels;                                             // 0x02D8 (size: 0x4)
    bool WASAPI_IsExclusive;                                                          // 0x02E0 (size: 0x1)
    int32 WASAPI_BitsPerSample;                                                       // 0x02E4 (size: 0x4)
    int32 WASAPI_SamplingRate;                                                        // 0x02EC (size: 0x4)
    int32 WASAPI_NumChannels;                                                         // 0x02F4 (size: 0x4)
    bool UseUnrealSoundRenderer;                                                      // 0x02FC (size: 0x1)
    bool SmartPhone_UseSonicSYNC;                                                     // 0x02FE (size: 0x1)
    int32 PS4_ServerThreadAffinityMask;                                               // 0x0300 (size: 0x4)
    int32 PS4_OutputThreadAffinityMask;                                               // 0x0308 (size: 0x4)
    int32 PS4_ServerThreadPriority;                                                   // 0x0310 (size: 0x4)
    int32 PS4_OutputThreadPriority;                                                   // 0x0318 (size: 0x4)
    bool PS4_UseAudio3d;                                                              // 0x0320 (size: 0x1)
    int32 PS4_NumberOfAudio3dMemoryVoices;                                            // 0x0324 (size: 0x4)
    int32 PS4_SamplingRateOfAudio3dMemoryVoices;                                      // 0x032C (size: 0x4)
    int32 PS4_NumberOfAudio3dStreamingVoices;                                         // 0x0334 (size: 0x4)
    int32 PS4_SamplingRateOfAudio3dStreamingVoices;                                   // 0x033C (size: 0x4)
    int32 Switch_NumOpusMemoryVoices;                                                 // 0x0344 (size: 0x4)
    int32 Switch_OpusMemoryVoiceNumChannels;                                          // 0x034C (size: 0x4)
    int32 Switch_OpusMemoryVoiceSamplingRate;                                         // 0x0354 (size: 0x4)
    int32 Switch_NumOpusStreamingVoices;                                              // 0x035C (size: 0x4)
    int32 Switch_OpusStreamingVoiceNumChannels;                                       // 0x0364 (size: 0x4)
    int32 Switch_OpusStreamingVoiceSamplingRate;                                      // 0x036C (size: 0x4)
    bool InitializeMana;                                                              // 0x0374 (size: 0x1)
    bool EnableDecodeSkip;                                                            // 0x0376 (size: 0x1)
    int32 MaxDecoderHandles;                                                          // 0x0378 (size: 0x4)
    int32 MaxManaBPS;                                                                 // 0x0380 (size: 0x4)
    int32 MaxManaStreams;                                                             // 0x0388 (size: 0x4)
    bool UseH264Decoder;                                                              // 0x0390 (size: 0x1)
    bool UseDecoderOutputBuffers;                                                     // 0x0392 (size: 0x1)
    bool ForceSoftwareDecodingOnXboxOne;                                              // 0x0394 (size: 0x1)
    bool ForceSoftwareDecodingOnXboxSeries;                                           // 0x0396 (size: 0x1)
    bool InitializeAdxLipSync;                                                        // 0x0398 (size: 0x1)
    int32 MaxNumAnalyzerHandles;                                                      // 0x039C (size: 0x4)
    bool bUseManaStartupMovies;                                                       // 0x03A4 (size: 0x1)
    bool bWaitForMoviesToComplete;                                                    // 0x03A5 (size: 0x1)
    bool bMoviesAreSkippable;                                                         // 0x03A6 (size: 0x1)
    TArray<FString> StartupMovies;                                                    // 0x03A8 (size: 0x10)

}; // Size: 0x518

class UDEPRECATED_MaterialExpressionManaMovieFormatSwitch : public UMaterialExpression
{
    FExpressionInput Inputs;                                                          // 0x00B0 (size: 0xC8)

}; // Size: 0x178

class UDataManaMovie : public UManaMovie
{

    void SetDataArray(TArray<uint8>& InDataArray);
    TArray<uint8> GetDataArray();
}; // Size: 0xA8

class UFileManaMovie : public UManaMovie
{
    bool bPrecacheFile;                                                               // 0x00A0 (size: 0x1)
    FString FilePath;                                                                 // 0x00A8 (size: 0x10)

    void SetFilePath(FString Path);
}; // Size: 0xB8

class UManaComponent : public UActorComponent
{
    class UManaTexture* Movie;                                                        // 0x00A0 (size: 0x8)
    FManaComponentOnEventPoint OnEventPoint;                                          // 0x00A8 (size: 0x10)
    void OnEventPoint(FManaEventPointInfo EventPointInfo);
    FManaComponentOnSubtitleChanged OnSubtitleChanged;                                // 0x00B8 (size: 0x10)
    void OnSubtitleChanged(FText Subtitle);
    FManaComponentOnStatusChanged OnStatusChanged;                                    // 0x00C8 (size: 0x10)
    void OnStatusChanged(EManaComponentStatus Status, class UManaComponent* ManaComponent);
    FManaComponentOnMovieChanged OnMovieChanged;                                      // 0x00D8 (size: 0x10)
    void OnMovieChanged(class UManaMovie* Movie, class UManaComponent* ManaComponent);
    FManaComponentOnSeekCompleted OnSeekCompleted;                                    // 0x00E8 (size: 0x10)
    void OnSeekCompleted(int32 FrameNumber, class UManaComponent* ManaComponent);
    FManaComponentOnTrackChanged OnTrackChanged;                                      // 0x00F8 (size: 0x10)
    void OnTrackChanged(int32 TrackNumber, class UManaComponent* ManaComponent);
    FManaComponentOnFrameOnTime OnFrameOnTime;                                        // 0x0108 (size: 0x10)
    void OnFrameOnTime(int32 FrameNumber, class UManaComponent* ManaComponent);
    FManaComponentOnPlayerDestroyed OnPlayerDestroyed;                                // 0x0118 (size: 0x10)
    void OnPlayerDestroyed(class UManaComponent* ManaComponent);
    FManaComponentOnRequestData OnRequestData;                                        // 0x0140 (size: 0x10)
    void OnRequestData(class UManaComponent* ManaComponent);
    class UManaPlaylist* Playlist;                                                    // 0x0190 (size: 0x8)
    int32 PlaylistIndex;                                                              // 0x0198 (size: 0x4)
    bool bLoop;                                                                       // 0x01A0 (size: 0x1)
    int32 AlphaTrack;                                                                 // 0x01A4 (size: 0x4)
    int32 AudioTrack;                                                                 // 0x01A8 (size: 0x4)
    int32 SubAudioTrack;                                                              // 0x01AC (size: 0x4)
    int32 ExtraAudioTrack;                                                            // 0x01B0 (size: 0x4)
    FString AudioCategoryName;                                                        // 0x01B8 (size: 0x10)
    FString SubAudioCategoryName;                                                     // 0x01C8 (size: 0x10)
    FString ExtraAudioCategoryName;                                                   // 0x01D8 (size: 0x10)
    bool bSubtitlesEnabled;                                                           // 0x01E8 (size: 0x1)
    int32 SubtitlesChannel;                                                           // 0x01EC (size: 0x4)
    EManaSubtitlesEncoding SubtitlesEncoding;                                         // 0x01F0 (size: 0x1)
    EManaFrameAction EndFrameAction;                                                  // 0x01F1 (size: 0x1)
    EManaPlaybackTimer PlaybackTimer;                                                 // 0x01F2 (size: 0x1)
    EManaMaxFrameDrop MaxFrameDrop;                                                   // 0x01F3 (size: 0x1)

    bool ToIndex(int32 Index);
    void Stop();
    void SetVolume(float Volume);
    void SetTexture(class UManaTexture* Texture);
    void SetSubVolume(float Volume);
    void SetSubAudioTrack(int32 Track);
    void SetSubAudioSendLevel(int32 Channel, EAtomSpeakerID SpeakerId, float Volume);
    void SetSubAudioCategory(FString CategoryName);
    void SetPlaybackTimer(EManaPlaybackTimer InPlaybackTimer);
    void SetMovie(class UManaMovie* InMovie);
    void SetMaxDropFrames(EManaMaxFrameDrop InMaxDropFrames);
    void SetFile(FString MovieFilePath);
    void SetExtraVolume(float Volume);
    void SetExtraAudioTrack(int32 Track);
    void SetExtraAudioCategory(FString CategoryName);
    void SetEndFrameAction(EManaFrameAction InFrameAction);
    void SetAudioTrack(int32 Track);
    void SetAudioCategory(FString CategoryName);
    void SetAlphaTrack(int32 Track);
    void SeekToPosition(int32 FrameNumber);
    void Seek(FTimespan Time);
    void RemoveSubAudioCategory();
    void RemoveExtraAudioCategory();
    void RemoveAudioCategory();
    bool Previous();
    void PreparePlaylistIndex(int32 Index);
    void Prepare();
    void Play();
    void Pause(bool bPause);
    void OnTrackChanged__DelegateSignature(int32 TrackNumber, class UManaComponent* ManaComponent);
    void OnSubtitleChanged__DelegateSignature(FText Subtitle);
    void OnStatusChanged__DelegateSignature(EManaComponentStatus Status, class UManaComponent* ManaComponent);
    void OnSeekCompleted__DelegateSignature(int32 FrameNumber, class UManaComponent* ManaComponent);
    void OnRequestData__DelegateSignature(class UManaComponent* ManaComponent);
    void OnPlayerDestroyed__DelegateSignature(class UManaComponent* ManaComponent);
    void OnMovieChanged__DelegateSignature(class UManaMovie* Movie, class UManaComponent* ManaComponent);
    void OnFrameOnTime__DelegateSignature(int32 FrameNumber, class UManaComponent* ManaComponent);
    void OnEventPoint__DelegateSignature(FManaEventPointInfo EventPointInfo);
    bool Next();
    void Loop(bool bInLoop);
    bool IsReady();
    bool IsPreparing();
    bool IsPlaying();
    bool IsPaused();
    bool IsLooping();
    float GetVolume();
    FTimespan GetTime();
    class UManaTexture* GetTexture();
    float GetSubVolume();
    EManaComponentStatus GetStatus();
    class UManaMovie* GetSource();
    int32 GetPosition();
    FTimespan GetMovieTime();
    int32 GetFrameNumber();
    float GetExtraVolume();
    void EnableSubtitles(bool bEnable);
    void EnableSeamless(bool bEnable);
    void ChangeSubtitlesEncoding(EManaSubtitlesEncoding Encoding);
    void ChangeSubtitlesChannel(int32 Channel);
    void AdvanceTime(FTimespan DeltaTime);
}; // Size: 0x298

class UManaComponentTexture : public UTexture
{
    int32 SizeX;                                                                      // 0x01F0 (size: 0x4)
    int32 SizeY;                                                                      // 0x01F4 (size: 0x4)
    TEnumAsByte<EPixelFormat> Format;                                                 // 0x01F8 (size: 0x1)
    EManaComponentTextureType ComponentType;                                          // 0x01F9 (size: 0x1)
    TEnumAsByte<TextureAddress> AddressX;                                             // 0x01FA (size: 0x1)
    TEnumAsByte<TextureAddress> AddressY;                                             // 0x01FB (size: 0x1)

}; // Size: 0x250

class UManaMovie : public UManaSource
{
    TArray<FManaVideoTrackInfo> VideoTracks;                                          // 0x0030 (size: 0x10)
    TArray<FManaVideoTrackInfo> AlphaTracks;                                          // 0x0040 (size: 0x10)
    TArray<FManaAudioTrackInfo> AudioTracks;                                          // 0x0050 (size: 0x10)
    TArray<FManaEventPointInfo> EventPoints;                                          // 0x0060 (size: 0x10)
    TArray<FManaSubtitleTrackInfo> SubtitleTracks;                                    // 0x0070 (size: 0x10)
    int32 NumSubtitleChannels;                                                        // 0x0080 (size: 0x4)
    int32 MaxSubtitleSize;                                                            // 0x0084 (size: 0x4)
    int32 MinBufferSize;                                                              // 0x0088 (size: 0x4)
    int32 MaxChunkSize;                                                               // 0x008C (size: 0x4)
    uint8 bIsAlpha;                                                                   // 0x0090 (size: 0x1)

    bool Validate();
    FString GetUrl();
}; // Size: 0xA0

class UManaPlayer : public UObject
{
    bool PlayOnOpen;                                                                  // 0x0030 (size: 0x1)
    uint8 Loop;                                                                       // 0x0034 (size: 0x1)
    EManaMaxFrameDrop MaxFrameDrop;                                                   // 0x0040 (size: 0x1)
    FManaPlayerOnEndReached OnEndReached;                                             // 0x0048 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnMovieClosed OnMovieClosed;                                           // 0x0058 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnMovieOpened OnMovieOpened;                                           // 0x0068 (size: 0x10)
    void OnManaPlayerMovieOpened(FString OpenedUrl);
    FManaPlayerOnMovieOpenFailed OnMovieOpenFailed;                                   // 0x0078 (size: 0x10)
    void OnManaPlayerMovieOpenFailed(FString FailedUrl);
    FManaPlayerOnPlaybackResumed OnPlaybackResumed;                                   // 0x0088 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnPlaybackSuspended OnPlaybackSuspended;                               // 0x0098 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnSeekCompleted OnSeekCompleted;                                       // 0x00A8 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnTracksChanged OnTracksChanged;                                       // 0x00B8 (size: 0x10)
    void OnManaPlayerManaEvent();
    FManaPlayerOnSubtitleChanged OnSubtitleChanged;                                   // 0x00C8 (size: 0x10)
    void OnManaPlayerSubtitleChanged(FText Subtitle);
    FManaPlayerOnEventPoint OnEventPoint;                                             // 0x00D8 (size: 0x10)
    void OnManaPlayerEventPoint(FManaEventPointInfo EventPointInfo);
    class UManaTexture* ManaTexture;                                                  // 0x00E8 (size: 0x8)
    class UManaMovie* ManaMovie;                                                      // 0x00F0 (size: 0x8)
    class UManaPlaylist* Playlist;                                                    // 0x00F8 (size: 0x8)
    int32 PlaylistIndex;                                                              // 0x0100 (size: 0x4)
    class UManaComponent* ManaComponent;                                              // 0x0108 (size: 0x8)

    bool SetVolume(float Volume, EManaPlayerTrack TrackType);
    bool SetTrackFormat(EManaPlayerTrack TrackType, int32 TrackIndex, int32 FormatIndex);
    void SetTimeSyncedSource(class UAtomComponent* SyncedSource);
    void SetTexture(class UManaTexture* InManaTexture);
    bool SetRate(float Rate);
    bool SetLooping(bool Looping);
    bool SelectTrack(EManaPlayerTrack TrackType, int32 TrackIndex);
    bool Seek(FTimespan Time);
    bool Rewind();
    bool Reopen();
    bool Previous();
    void PlayAndSeek();
    bool Play();
    bool Pause();
    bool OpenSourceWithOptions(class UManaSource* ManaSource, const FManaPlayerOptions& PlayerOptions);
    bool OpenPlaylistIndex(class UManaPlaylist* InPlaylist, int32 Index);
    bool OpenPlaylist(class UManaPlaylist* InPlaylist);
    void OpenMovieSource(class UManaMovie* InManaMovie);
    void OnFrameUpdatedDelegate__DelegateSignature(int32 FrameNumber);
    bool Next();
    bool IsSeeking();
    bool IsReady();
    bool IsPreparing();
    bool IsPlaying();
    bool IsPaused();
    bool IsLooping();
    bool IsClosed();
    bool HasError();
    void HandleManaComponentSubtitleChanged(FText Subtitle);
    void HandleManaComponentStatusChanged(EManaComponentStatus Status, class UManaComponent* InManaComponent);
    void HandleManaComponentSeekCompleted(int32 InFrameNumber, class UManaComponent* InManaComponent);
    void HandleManaComponentPlayerDestroyed(class UManaComponent* InManaComponent);
    void HandleManaComponentMovieChanged(class UManaMovie* InManaMovie, class UManaComponent* InManaComponent);
    void HandleManaComponentFrameOnTime(int32 InFrameNumber, class UManaComponent* InManaComponent);
    void HandleManaComponentEventPoint(FManaEventPointInfo EventPointInfo);
    float GetVolume(EManaPlayerTrack TrackType);
    FString GetTrackLanguage(EManaPlayerTrack TrackType, int32 TrackIndex);
    int32 GetTrackFormat(EManaPlayerTrack TrackType, int32 TrackIndex);
    FText GetTrackDisplayName(EManaPlayerTrack TrackType, int32 TrackIndex);
    class UAtomComponent* GetTimeSyncedSource();
    FTimespan GetTime();
    class UManaTexture* GetTexture();
    EManaSubtitlesEncoding GetSubtitleTrackEncoding(int32 TrackIndex);
    EManaComponentStatus GetStatus();
    int32 GetSelectedTrack(EManaPlayerTrack TrackType);
    float GetRate();
    int32 GetPlaylistIndex();
    int32 GetNumTracks(EManaPlayerTrack TrackType);
    int32 GetNumTrackFormats(EManaPlayerTrack TrackType, int32 TrackIndex);
    FTimespan GetMovieTime();
    class UManaMovie* GetMovieSource();
    int32 GetMovieFrames();
    int32 GetFrames();
    FTimespan GetDuration();
    bool DisableTrack(EManaPlayerTrack TrackType);
    void Close();
    void BindOnFrameUpdated(const FBindOnFrameUpdatedEvent& Event);
}; // Size: 0x1C0

class UManaPlaylist : public UManaSource
{
    TArray<class UManaMovie*> Movies;                                                 // 0x0028 (size: 0x10)
    bool bIsAlpha;                                                                    // 0x0038 (size: 0x1)
    bool bIsMixedTypes;                                                               // 0x0039 (size: 0x1)
    bool bIsSeamless;                                                                 // 0x003A (size: 0x1)

    void RemoveAt(int32 Index);
    void Remove(class UManaMovie* ManaMovie);
    int32 Num();
    bool IsSeamless();
    bool IsMixedTypes();
    bool IsAlpha();
    void Insert(class UManaMovie* ManaMovie, int32 Index);
    class UManaMovie* GetRandom(int32& InOutIndex);
    class UManaMovie* GetPrevious(int32& InOutIndex);
    class UManaMovie* GetNext(int32& InOutIndex);
    class UManaMovie* Get(int32 Index);
    void Add(class UManaMovie* ManaMovie);
}; // Size: 0x40

class UManaSoundComponent : public USceneComponent
{
    uint8 bAutoDestroy;                                                               // 0x02A0 (size: 0x1)
    uint8 bStopWhenOwnerDestroyed;                                                    // 0x02A0 (size: 0x1)
    uint8 bEnableSpatialization;                                                      // 0x02A0 (size: 0x1)
    uint8 bOverrideVolumeMultiplier;                                                  // 0x02A0 (size: 0x1)
    uint8 bEnableLowPassFilter;                                                       // 0x02A0 (size: 0x1)
    float VolumeMultiplier;                                                           // 0x02A4 (size: 0x4)
    float LowPassFilterFrequency;                                                     // 0x02A8 (size: 0x4)
    float PanSpread;                                                                  // 0x02AC (size: 0x4)
    float MinAttenuationDistance;                                                     // 0x02B0 (size: 0x4)
    float MaxAttenuationDistance;                                                     // 0x02B4 (size: 0x4)
    TArray<FAtomAisacControlParam> AisacControls;                                     // 0x02B8 (size: 0x10)
    TArray<FString> AttachedAisacs;                                                   // 0x02C8 (size: 0x10)
    FString AudioTrackCategory;                                                       // 0x02D8 (size: 0x10)
    FString SubAudioTrackCategory;                                                    // 0x02E8 (size: 0x10)
    FString ExtraAudioTrackCategory;                                                  // 0x02F8 (size: 0x10)
    class UManaPlayer* ManaPlayer;                                                    // 0x0308 (size: 0x8)

    void SetManaPlayer(class UManaPlayer* NewManaPlayer);
    void SetAudioTrackCategory(EManaPlayerTrack Track, FString CategoryName);
    void RemoveAudioTrackCategory(EManaPlayerTrack Track);
    class UManaPlayer* GetManaPlayer();
}; // Size: 0x350

class UManaSource : public UObject
{
}; // Size: 0x28

class UManaTexture : public UTexture
{
    class UManaSource* MovieSource;                                                   // 0x01F8 (size: 0x8)
    FString MovieFilePath;                                                            // 0x0200 (size: 0x10)
    uint8 bRenderToTexture;                                                           // 0x0210 (size: 0x1)
    float TargetGamma;                                                                // 0x0214 (size: 0x4)
    uint8 bHDR;                                                                       // 0x0218 (size: 0x1)
    TEnumAsByte<TextureAddress> AddressX;                                             // 0x021C (size: 0x1)
    TEnumAsByte<TextureAddress> AddressY;                                             // 0x021D (size: 0x1)
    FLinearColor ClearColor;                                                          // 0x0220 (size: 0x10)
    uint8 bOverrideDimensions;                                                        // 0x0230 (size: 0x1)
    FIntPoint TargetDimensions;                                                       // 0x0234 (size: 0x8)
    TEnumAsByte<EPixelFormat> OverrideFormat;                                         // 0x023C (size: 0x1)
    FManaTextureOnTextureUpdated OnTextureUpdated;                                    // 0x0240 (size: 0x10)
    void OnTextureUpdated(class UManaTexture* ManaTexture);
    TArray<class UManaComponentTexture*> ComponentTextures;                           // 0x0250 (size: 0x10)
    TArray<class UManaComponentTexture*> AlphaComponentTextures;                      // 0x0260 (size: 0x10)
    TWeakObjectPtr<class UManaComponent> ManaPlayer;                                  // 0x0270 (size: 0x8)

    void SetMovieSource(class UManaSource* InSource);
    void OnTextureUpdated__DelegateSignature(class UManaTexture* ManaTexture);
}; // Size: 0x2F0

class UMaterialExpressionManaColorSpaceConverter : public UMaterialExpression
{
    FExpressionInput Luma;                                                            // 0x00B0 (size: 0x28)
    FExpressionInput ChromaB;                                                         // 0x00D8 (size: 0x28)
    FExpressionInput ChromaR;                                                         // 0x0100 (size: 0x28)
    FExpressionInput Alpha;                                                           // 0x0128 (size: 0x28)
    FExpressionInput Gamma;                                                           // 0x0150 (size: 0x28)
    bool bH264;                                                                       // 0x0178 (size: 0x1)
    EManaMovieType MovieType;                                                         // 0x0179 (size: 0x1)
    EManaColorSpace ColorSpace;                                                       // 0x017A (size: 0x1)
    bool bUseGammaExponent;                                                           // 0x017B (size: 0x1)
    float ConstGamma;                                                                 // 0x017C (size: 0x4)

}; // Size: 0x180

class UPlatformManaMovie : public UManaMovie
{
    class UManaMovie* ManaMovie;                                                      // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class USoundAtomConfig : public UObject
{
    FString AcfFilePath;                                                              // 0x0028 (size: 0x10)

    TArray<FAtomCategoryInfoParam> GetCategoryInfoArray();
}; // Size: 0x58

class USoundAtomCue : public UObject
{
    class USoundAtomCueSheet* CueSheet;                                               // 0x0030 (size: 0x8)
    FString CueName;                                                                  // 0x0038 (size: 0x10)
    EAtomLoopSetting LoopSetting;                                                     // 0x0048 (size: 0x1)
    bool bApplyAtomParameter;                                                         // 0x0049 (size: 0x1)
    float Duration;                                                                   // 0x004C (size: 0x4)
    float FirstWaveDuration;                                                          // 0x0050 (size: 0x4)
    class USoundAttenuation* AttenuationSettings;                                     // 0x0058 (size: 0x8)
    bool bEnableAudioVolume;                                                          // 0x0060 (size: 0x1)
    bool bIsMovable;                                                                  // 0x0061 (size: 0x1)
    bool bCanStraddleAudioVolume;                                                     // 0x0062 (size: 0x1)
    bool bUseDistanceToEnableAudioVolume;                                             // 0x0063 (size: 0x1)
    float MinDistanceToEnableAudioVolume;                                             // 0x0064 (size: 0x4)
    bool bUseAreaSoundVolume;                                                         // 0x0068 (size: 0x1)
    int32 UpdateRateForFrame;                                                         // 0x006C (size: 0x4)
    class UAtom3dRegion* Region;                                                      // 0x0070 (size: 0x8)
    bool bIsEnableChangingAisacValueWithComponentVelocity;                            // 0x0078 (size: 0x1)
    TArray<FAtomAisacControlWithVelocityParam> AisacControlSettings;                  // 0x0080 (size: 0x10)
    bool bEconomicTick;                                                               // 0x0090 (size: 0x1)
    bool bOverrideEconomicTickSettings;                                               // 0x0091 (size: 0x1)
    float EconomicTickDistanceMargin;                                                 // 0x0094 (size: 0x4)
    int32 EconomicTickFrequency;                                                      // 0x0098 (size: 0x4)
    bool bEnableDistanceCulling;                                                      // 0x009C (size: 0x1)
    bool bOverrideCullSettings;                                                       // 0x009D (size: 0x1)
    float CullDistanceMargin;                                                         // 0x00A0 (size: 0x4)
    float EconomicTickMarginDistance;                                                 // 0x00A4 (size: 0x4)
    bool bLoopSettingByAtomCraft;                                                     // 0x00A8 (size: 0x1)
    bool bCullingSoundPlayingProcessByDistance;                                       // 0x00A9 (size: 0x1)
    bool bUseLegacyCullingSettings;                                                   // 0x00AA (size: 0x1)
    float MaxProcessDistance;                                                         // 0x00AC (size: 0x4)
    bool bOverrideCullingSettings;                                                    // 0x00B0 (size: 0x1)
    float CullingMarginDistance;                                                      // 0x00B4 (size: 0x4)
    bool bLoop;                                                                       // 0x00B8 (size: 0x1)
    class USoundAttenuation* DefaultAttenuation;                                      // 0x00C0 (size: 0x8)

    bool Validate();
    bool IsLooping();
    bool IsEconomicTickEnabled();
    float GetMaxAttenuationDistanceToUse();
    float GetMaxAttenuationDistanceToApply();
    float GetEconomicTickMarginDistanceToUse();
    float GetEconomicTickFrequencyToUse();
    float GetEconomicTickFrequencyToApply();
    float GetEconomicTickDistanceMarginToApply();
    float GetEconomicTickDistance();
    float GetEconomicTickBoundaryDistanceToUse();
    float GetCullingMarginDistanceToUse();
    float GetCullingBoundaryDistanceToUse();
    float GetCullDistanceMarginToApply();
    float GetCullDistance();
    bool BP_GetCueInfo(FAtomCueInfo& CueInfo);
}; // Size: 0xD8

class USoundAtomCueSheet : public UObject
{
    bool Contains;                                                                    // 0x0028 (size: 0x1)
    FString AcbFilePath;                                                              // 0x0030 (size: 0x10)
    FString CueSheetName;                                                             // 0x0040 (size: 0x10)
    int32 NumSlots;                                                                   // 0x0050 (size: 0x4)
    bool bOverrideAwbDirectory;                                                       // 0x0054 (size: 0x1)
    FDirectoryPath AwbDirectory;                                                      // 0x0058 (size: 0x10)
    class UDataTable* AdditionalData;                                                 // 0x0068 (size: 0x8)
    TArray<FAtomCueInfo> CueInfos;                                                    // 0x0070 (size: 0x10)

    void ReleaseAcb(FName AcbName);
    class USoundAtomCueSheet* LoadAtomCueSheet(class USoundAtomCueSheet* CueSheet, bool bAddToLevel);
    class USoundAtomCueSheet* LoadAcb(FName AcbName, bool bAddToLevel);
    bool IsLoaded();
    int32 GetNumCues();
    class USoundAtomCue* GetAtomCueByName(FString CueName);
    class USoundAtomCue* GetAtomCueByIndex(int32 CueIndex);
    class USoundAtomCue* GetAtomCueById(int32 CueId);
    void DetachDspBusSetting();
    bool BP_GetCueInfoFromName(FString Name, FAtomCueInfo& CueInfo);
    bool BP_GetCueInfoFromIndex(int32 Index, FAtomCueInfo& CueInfo);
    bool BP_GetCueInfoFromId(int32 ID, FAtomCueInfo& CueInfo);
    void AttachDspBusSetting(FString SettingName);
    void ApplyDspBusSnapshot(FString SnapshotName, int32 Milliseconds);
}; // Size: 0x110

class UStreamManaMovie : public UManaMovie
{
    FString StreamUrl;                                                                // 0x00A0 (size: 0x10)

}; // Size: 0xB0

#endif
