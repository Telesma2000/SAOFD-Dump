#ifndef UE4SS_SDK_WBP_Store_HPP
#define UE4SS_SDK_WBP_Store_HPP

class UWBP_Store_C : public USGStoreWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0710 (size: 0x8)
    class UOverlay* Connecting;                                                       // 0x0718 (size: 0x8)
    class UImage* LoadingIcon;                                                        // 0x0720 (size: 0x8)
    class USizeBox* SizeBox_Empty;                                                    // 0x0728 (size: 0x8)
    class UWBP_BuyCoinButton_C* WBP_BuyCoinButton;                                    // 0x0730 (size: 0x8)
    class UWBP_BuyCoinButton_C* WBP_BuyCoinButton_Empty;                              // 0x0738 (size: 0x8)
    class UWBP_CommonWindow_C* WBP_CommonWindow;                                      // 0x0740 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_1;                     // 0x0748 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_2;                     // 0x0750 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_3;                     // 0x0758 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_CharacterReleaseItem_4;                     // 0x0760 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Col;                                        // 0x0768 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_GDLuckBooster;                              // 0x0770 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_GTLuckBooster;                              // 0x0778 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Luckbooster;                                // 0x0780 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Medal;                                      // 0x0788 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_TalismanMoney;                              // 0x0790 (size: 0x8)
    class UWBP_ConsumableItem_C* WBP_Cons_Ticket;                                     // 0x0798 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Celebration;                          // 0x07A0 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_DLC;                                  // 0x07A8 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Item;                                 // 0x07B0 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_PickUp;                               // 0x07B8 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Recommend;                            // 0x07C0 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Rerun;                                // 0x07C8 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Sale;                                 // 0x07D0 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Season_1;                             // 0x07D8 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Season_2;                             // 0x07E0 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Season_3;                             // 0x07E8 (size: 0x8)
    class UWBP_ContentsList_C* WBP_ContentsList_Test;                                 // 0x07F0 (size: 0x8)
    class UWBP_CurrentContentssImage_C* WBP_CurrentGoodsImage;                        // 0x07F8 (size: 0x8)
    class UWBP_StoreContentsInfo_C* WBP_StoreContentsInfo;                            // 0x0800 (size: 0x8)
    class UWBP_TypeSelecter_C* WBP_TypeSelecter;                                      // 0x0808 (size: 0x8)
    class UWidgetSwitcher* WS_Contents;                                               // 0x0810 (size: 0x8)
    class UWidgetSwitcher* WS_ContentsList;                                           // 0x0818 (size: 0x8)
    class UWidgetSwitcher* WS_EmptyOrErrorText;                                       // 0x0820 (size: 0x8)
    float ScrollOffset;                                                               // 0x0828 (size: 0x4)

    void UpdateContentsList(ESGStoreContentsCategory Category, TArray<FSGStoreContentsData>& List);
    class USGTypeSelecterWidget* GetTypeSelecterWidget();
    void ChangedTab(int32 Index, FText PageText);
    ESGStoreContentsCategory GetCurrentTab();
    void SetupFunds();
    void ChangeScreenMode(ESGStoreScreenMode Mode);
    class USGStoreContentsInfo* GetContentsInfo();
    bool GetContentsDataPosition(FString ID, ESGStoreContentsCategory& Category, int32& Index);
    class USGStoreContentsList* GetContentsWidget(ESGStoreContentsCategory Category);
    void CreateContentsList(ESGStoreContentsCategory Category, TArray<FSGStoreContentsData>& List);
    void HoveredImage(FString ID);
    void SetupCallback();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnCreateContentsList(ESGStoreContentsCategory Category, const TArray<FSGStoreContentsData>& List);
    void OnUpdateCurrentContents(FSGStoreContentsData data);
    void OnChangeScreenMode(ESGStoreScreenMode Mode);
    void OnDeleteAll();
    void OnChangeEnabledTab(ESGStoreContentsCategory Category, bool IsEnabled);
    void OnChangeTab(bool isLeft);
    void OnUpdateMedal(int32 Value);
    void OnSetTabIndex(int32 Index);
    void OnReleasedLeftMouseButton();
    void OnUpdateTicket(int32 Value);
    void OnUpdateLuckbooster(int32 Value);
    void OnUpdateLuckboosterDx(int32 Value);
    void OnUpdateContentsList(ESGStoreContentsCategory Category, const TArray<FSGStoreContentsData>& List);
    void OnChangeEnabledMedalButton(bool is_enable);
    void OnUpdateLuckboosterGreat(int32 Value);
    void OnUpdateTalismanMoney(int32 Value);
    void ExecuteUbergraph_WBP_Store(int32 EntryPoint);
}; // Size: 0x82C

#endif
