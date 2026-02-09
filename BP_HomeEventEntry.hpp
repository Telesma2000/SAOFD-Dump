#ifndef UE4SS_SDK_BP_HomeEventEntry_HPP
#define UE4SS_SDK_BP_HomeEventEntry_HPP

class UBP_HomeEventEntry_C : public UObject
{
    FText Text;                                                                       // 0x0028 (size: 0x18)
    EVGCharaUnique FirstCharacter;                                                    // 0x0040 (size: 0x1)
    EVGCharaUnique SecondCharacter;                                                   // 0x0041 (size: 0x1)
    EVGCharaUnique ThirdCharacter;                                                    // 0x0042 (size: 0x1)
    int32 Index;                                                                      // 0x0044 (size: 0x4)

    void Setup(FText Text, EVGCharaUnique FirstCharacter, EVGCharaUnique SecondCharacter, EVGCharaUnique ThirdCharacter, int32 Index);
}; // Size: 0x48

#endif
