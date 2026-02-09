#ifndef UE4SS_SDK_WBP_CharaHomeEventList_HPP
#define UE4SS_SDK_WBP_CharaHomeEventList_HPP

class UWBP_CharaHomeEventList_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0280 (size: 0x8)
    class UVGScrollBox* VGScrollBox_HomeEvent;                                        // 0x0288 (size: 0x8)
    FWBP_CharaHomeEventList_COnChangeSelectedItem OnChangeSelectedItem;               // 0x0290 (size: 0x10)
    void OnChangeSelectedItem(class UBP_HomeEventEntry_C* SelectedItem);
    FWBP_CharaHomeEventList_COnPlayHomeEvent OnPlayHomeEvent;                         // 0x02A0 (size: 0x10)
    void OnPlayHomeEvent();
    class ALevelSequenceActor* HomeTalkEventActor;                                    // 0x02B0 (size: 0x8)
    FWBP_CharaHomeEventList_COnEndTalkEvent OnEndTalkEvent;                           // 0x02B8 (size: 0x10)
    void OnEndTalkEvent();
    class USGCharacterUIAsset* UIAsset;                                               // 0x02C8 (size: 0x8)

    void CharaUniqueFilter(EVGCharaUnique SelectCharacter, EVGCharaUnique FirstCharacter, EVGCharaUnique SecondCharacter, EVGCharaUnique ThirdCharacter, EVGCharaUnique& NextFirstCharacter, EVGCharaUnique& NextSecondCharacter, EVGCharaUnique& NextThirdCharacter);
    void SetupList(EVGCharaUnique SelectCharacter, TArray<FSGArchiveHomeEventDataRow>& HomeEventDataList, int32 totalIndex);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_WBP_CharaHomeEventList(int32 EntryPoint);
    void OnEndTalkEvent__DelegateSignature();
    void OnPlayHomeEvent__DelegateSignature();
    void OnChangeSelectedItem__DelegateSignature(class UBP_HomeEventEntry_C* SelectedItem);
}; // Size: 0x2D0

#endif
