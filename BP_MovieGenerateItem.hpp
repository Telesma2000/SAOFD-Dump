#ifndef UE4SS_SDK_BP_MovieGenerateItem_HPP
#define UE4SS_SDK_BP_MovieGenerateItem_HPP

class ABP_MovieGenerateItem_C : public ABP_MoviePlayerBase_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0338 (size: 0x8)
    class UWBP_GenerateItem_C* GenerateItem;                                          // 0x0340 (size: 0x8)

    void PlayMovie();
    void OnPlay();
    void OnStop();
    void ReceiveDestroyed();
    void ExecuteUbergraph_BP_MovieGenerateItem(int32 EntryPoint);
}; // Size: 0x348

#endif
