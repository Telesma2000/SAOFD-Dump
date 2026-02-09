#ifndef UE4SS_SDK_CriWareMovieScenes_HPP
#define UE4SS_SDK_CriWareMovieScenes_HPP

struct FMovieSceneAtomSectionTemplate : public FMovieSceneEvalTemplate
{
    class UMovieSceneAtomSection* AtomSection;                                        // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FMovieSceneManaSectionParams
{
    class UAtomComponent* AtomComponent;                                              // 0x0000 (size: 0x8)
    class UManaSource* ManaSource;                                                    // 0x0008 (size: 0x8)
    class UManaTexture* ManaTexture;                                                  // 0x0010 (size: 0x8)
    class UManaPlayer* ManaPlayer;                                                    // 0x0018 (size: 0x8)
    FFrameNumber SectionStartFrame;                                                   // 0x0020 (size: 0x4)
    FFrameNumber SectionEndFrame;                                                     // 0x0024 (size: 0x4)
    bool bLooping;                                                                    // 0x0028 (size: 0x1)
    FFrameNumber StartFrameOffset;                                                    // 0x002C (size: 0x4)

}; // Size: 0x30

struct FMovieSceneManaSectionTemplate : public FMovieSceneEvalTemplate
{
    FMovieSceneManaSectionParams Params;                                              // 0x0020 (size: 0x30)

}; // Size: 0x58

class UMovieSceneAtomSection : public UMovieSceneSection
{
    class USoundAtomCue* Sound;                                                       // 0x00F0 (size: 0x8)
    FFrameNumber StartFrameOffset;                                                    // 0x00F8 (size: 0x4)
    FMovieSceneFloatChannel SoundVolume;                                              // 0x0100 (size: 0x110)
    FMovieSceneFloatChannel PitchMultiplier;                                          // 0x0210 (size: 0x110)
    FMovieSceneActorReferenceData AttachActorData;                                    // 0x0320 (size: 0x120)
    TArray<FScalarParameterNameAndCurve> ScalarParameterNamesAndCurves;               // 0x0440 (size: 0x10)
    bool bSuppressSubtitles;                                                          // 0x0450 (size: 0x1)
    bool bOverrideAttenuation;                                                        // 0x0451 (size: 0x1)
    class USoundAttenuation* AttenuationSettings;                                     // 0x0458 (size: 0x8)
    bool bContinueSoundWhenSequenceIsEnd;                                             // 0x0460 (size: 0x1)
    TArray<int32> AsrRackIDs;                                                         // 0x0468 (size: 0x10)
    TArray<FAtomSelectorParam> SelectorLabels;                                        // 0x0478 (size: 0x10)
    bool bLooping;                                                                    // 0x0488 (size: 0x1)

    void SetStartOffset(FFrameNumber InStartOffset);
    bool IsLooping();
    FFrameNumber GetStartOffset();
}; // Size: 0x498

class UMovieSceneAtomTrack : public UMovieSceneNameableTrack
{
    TArray<class UMovieSceneSection*> AtomSections;                                   // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class UMovieSceneManaSection : public UMovieSceneSection
{
    class UManaSource* ManaSource;                                                    // 0x00F0 (size: 0x8)
    bool bLooping;                                                                    // 0x00F8 (size: 0x1)
    FFrameNumber StartFrameOffset;                                                    // 0x00FC (size: 0x4)
    class UManaTexture* ManaTexture;                                                  // 0x0100 (size: 0x8)
    class UAtomComponent* AtomComponent;                                              // 0x0108 (size: 0x8)
    bool bUseExternalManaPlayer;                                                      // 0x0110 (size: 0x1)
    class UManaPlayer* ExternalManaPlayer;                                            // 0x0118 (size: 0x8)

}; // Size: 0x120

class UMovieSceneManaTrack : public UMovieSceneNameableTrack
{
    TArray<class UMovieSceneSection*> ManaSections;                                   // 0x00A0 (size: 0x10)
    TSoftObjectPtr<UMovieSceneAtomTrack> SyncedAtomTrack;                             // 0x00B0 (size: 0x30)

}; // Size: 0xE0

#endif
