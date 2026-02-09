#ifndef UE4SS_SDK_SStruct_TriggerInputKey_HPP
#define UE4SS_SDK_SStruct_TriggerInputKey_HPP

struct FSStruct_TriggerInputKey
{
    TArray<TEnumAsByte<EVGPadKey::Type>> InputPadKeys_19_7A638B494A61485915C5C29AACA0260D; // 0x0000 (size: 0x10)
    float PressTime_6_C0D6B4824357220681E5A79FFF69033E;                               // 0x0010 (size: 0x4)
    bool PressTimeAdd_9_3E4D27044B0C1F8A3C657E8831A9DBC2;                             // 0x0014 (size: 0x1)
    int32 BranchCheckedActionID_27_DA5C32894845E78EF8A3D8B1CF23E0FC;                  // 0x0018 (size: 0x4)
    float BranchInputStartTime_28_5555727344ED68F05B5DF9AB8212C516;                   // 0x001C (size: 0x4)
    float BranchCheckTimeout_29_E656CF5F4A40157E7BFD34BAAC94A82D;                     // 0x0020 (size: 0x4)

}; // Size: 0x24

#endif
