#ifndef UE4SS_SDK_BP_CharaEntry_HPP
#define UE4SS_SDK_BP_CharaEntry_HPP

class UBP_CharaEntry_C : public UObject
{
    EVGCharaUnique CharaUnique;                                                       // 0x0028 (size: 0x1)
    FText Text;                                                                       // 0x0030 (size: 0x18)
    int32 Index;                                                                      // 0x0048 (size: 0x4)

    void Setup(EVGCharaUnique CharaUnique, FText Text, int32 Index);
}; // Size: 0x4C

#endif
