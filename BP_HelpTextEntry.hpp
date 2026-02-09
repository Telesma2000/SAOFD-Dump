#ifndef UE4SS_SDK_BP_HelpTextEntry_HPP
#define UE4SS_SDK_BP_HelpTextEntry_HPP

class UBP_HelpTextEntry_C : public UObject
{
    int32 ID;                                                                         // 0x0028 (size: 0x4)
    FText Text;                                                                       // 0x0030 (size: 0x18)

    int32 GetIndex();
    void Setup(int32 ID, FText Text);
}; // Size: 0x48

#endif
