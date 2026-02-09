#ifndef UE4SS_SDK_WBP_ContentsList_HPP
#define UE4SS_SDK_WBP_ContentsList_HPP

class UWBP_ContentsList_C : public USGStoreContentsList
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0580 (size: 0x8)
    class UImage* IMG_ScrollBarLine;                                                  // 0x0588 (size: 0x8)
    class UVGScrollBox* SCROLL_List;                                                  // 0x0590 (size: 0x8)
    class UVerticalBox* VerticalBox_Parent;                                           // 0x0598 (size: 0x8)
    FWBP_ContentsList_COnHoveredImageDispatcher OnHoveredImageDispatcher;             // 0x05A0 (size: 0x10)
    void OnHoveredImageDispatcher(ESGStoreContentsCategory Category, int32 Index);

    void UpdateContentsImages(TArray<FSGStoreContentsData>& List);
    void HoveredImageEvent(int32 Index);
    void CreateContentsImages(TArray<FSGStoreContentsData>& List);
    void DeleteAll();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnCreateContentsImages(const TArray<FSGStoreContentsData>& dataList);
    void OnChangedContents(int32 Index);
    void OnScroll(bool isUp, float DeltaTime);
    void ExecuteUbergraph_WBP_ContentsList(int32 EntryPoint);
    void OnHoveredImageDispatcher__DelegateSignature(ESGStoreContentsCategory Category, int32 Index);
}; // Size: 0x5B0

#endif
