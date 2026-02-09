#ifndef UE4SS_SDK_CosmosWebApi_HPP
#define UE4SS_SDK_CosmosWebApi_HPP

struct FCosmosAreaInfo
{
    FString regionId;                                                                 // 0x0000 (size: 0x10)
    FString areaId;                                                                   // 0x0010 (size: 0x10)
    FString nameId;                                                                   // 0x0020 (size: 0x10)
    FString areaJson;                                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FCosmosBnidClientCheckStatusResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString Text;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosBnidClientEntryResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString URL;                                                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCampaignGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosCampaignInfo campaignInfo;                                                 // 0x0008 (size: 0x90)

}; // Size: 0x98

struct FCosmosCampaignGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosCampaignInfo> campaignList;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCampaignInfo
{
    FString ID;                                                                       // 0x0000 (size: 0x10)
    FString titleCd;                                                                  // 0x0010 (size: 0x10)
    FString Name;                                                                     // 0x0020 (size: 0x10)
    FString startDate;                                                                // 0x0030 (size: 0x10)
    FString endDate;                                                                  // 0x0040 (size: 0x10)
    int32 itemCount;                                                                  // 0x0050 (size: 0x4)
    FString URL;                                                                      // 0x0058 (size: 0x10)
    FString Description;                                                              // 0x0068 (size: 0x10)
    int32 config;                                                                     // 0x0078 (size: 0x4)
    TArray<FCosmosRewardInfo> rewardList;                                             // 0x0080 (size: 0x10)

}; // Size: 0x90

struct FCosmosCampaignRewardListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosRewardInfo> rewardList;                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCampaignTitleListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosCampaignInfo> campaignList;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCatalogGetAreaResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosAreaInfo> areaList;                                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCatalogGetLobbyResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosLobbyInfo> lobbyList;                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCatalogGetRegionResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosRegionInfo> regionList;                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCatalogInfo
{
    FString catalogId;                                                                // 0x0000 (size: 0x10)
    FString Name;                                                                     // 0x0010 (size: 0x10)
    FString caption;                                                                  // 0x0020 (size: 0x10)
    FString Image;                                                                    // 0x0030 (size: 0x10)
    FString establishedPrice;                                                         // 0x0040 (size: 0x10)
    FString currentPrice;                                                             // 0x0050 (size: 0x10)
    FString Option;                                                                   // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FCosmosColumnInfo
{
    FString column;                                                                   // 0x0000 (size: 0x10)
    int32 Type;                                                                       // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FCosmosCommonPurchaseGetCatalogResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosCatalogInfo> catalogList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseGetFundSettlementTextResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString Text;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseGetPurchaseStatusResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString purchaseInfoId;                                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseStartPurchaseResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString purchaseInfoId;                                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseTokushoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString Text;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseV2GetCatalogResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosCatalogInfo> catalogList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseV2GetPurchaseStatusResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString purchaseInfoId;                                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonPurchaseV2StartPurchaseResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString purchaseInfoId;                                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosCommonResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FCosmosConvertInfo
{
    FString pUserId;                                                                  // 0x0000 (size: 0x10)
    FString userId;                                                                   // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCosmosCurrencyInfo
{
    FString limit;                                                                    // 0x0000 (size: 0x10)
    int32 limitCurrencyNum;                                                           // 0x0010 (size: 0x4)
    FString chargedFlag;                                                              // 0x0018 (size: 0x10)
    FString moneyIssuedAt;                                                            // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCosmosDataUpReadResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString data;                                                                     // 0x0008 (size: 0x10)
    FString appendInfo;                                                               // 0x0018 (size: 0x10)
    FCosmosSearchTagInfo searchTagInfo;                                               // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FCosmosDataUpSearchResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosSearchResultInfo> resultList;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosDataUpWriteResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString RequestID;                                                                // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosFactionInfo
{
    int32 factionsNo;                                                                 // 0x0000 (size: 0x4)
    int32 factionsTotalPoint;                                                         // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCosmosFesAddPointResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    int32 totalPoint;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCosmosFesGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString fesInfo;                                                                  // 0x0008 (size: 0x10)
    FString announceStart;                                                            // 0x0018 (size: 0x10)
    FString announceEnd;                                                              // 0x0028 (size: 0x10)
    FString StartTime;                                                                // 0x0038 (size: 0x10)
    FString endTime;                                                                  // 0x0048 (size: 0x10)
    FString rewardStart;                                                              // 0x0058 (size: 0x10)
    TArray<FCosmosFactionInfo> factionsList;                                          // 0x0068 (size: 0x10)
    TArray<FCosmosFesRewardInfo> rewardList;                                          // 0x0078 (size: 0x10)
    FCosmosUserFactionsInfo userFactionsInfo;                                         // 0x0088 (size: 0x8)

}; // Size: 0x90

struct FCosmosFesGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosFesInfo> fesList;                                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosFesGetRewardResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString workId;                                                                   // 0x0008 (size: 0x10)
    TArray<FCosmosGetItemInfo> getItemList;                                           // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosFesInfo
{
    FString fesId;                                                                    // 0x0000 (size: 0x10)
    FString fesInfo;                                                                  // 0x0010 (size: 0x10)
    FString announceStart;                                                            // 0x0020 (size: 0x10)
    FString announceEnd;                                                              // 0x0030 (size: 0x10)
    FString StartTime;                                                                // 0x0040 (size: 0x10)
    FString endTime;                                                                  // 0x0050 (size: 0x10)
    FString rewardStart;                                                              // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FCosmosFesRewardInfo
{
    int32 rank;                                                                       // 0x0000 (size: 0x4)
    FString ItemId;                                                                   // 0x0008 (size: 0x10)
    int32 itemNum;                                                                    // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FCosmosGameCurrencyGetLimitedOwnedResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosCurrencyInfo> currencyList;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGameCurrencyGetOwnedResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    int32 totalChargedCurrencyNum;                                                    // 0x0004 (size: 0x4)
    int32 totalFreeCurrencyNum;                                                       // 0x0008 (size: 0x4)
    FString recentLimit;                                                              // 0x0010 (size: 0x10)
    int32 recentLimitCurrencyNum;                                                     // 0x0020 (size: 0x4)
    FString recentChargedFlag;                                                        // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCosmosGetItemInfo
{
    FString ItemId;                                                                   // 0x0000 (size: 0x10)
    int32 itemNum;                                                                    // 0x0010 (size: 0x4)
    FString itemJson;                                                                 // 0x0018 (size: 0x10)
    int32 onlineType;                                                                 // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FCosmosGiftBoxOpenResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGiftInfo> giftList;                                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGiftInfo
{
    FString giftId;                                                                   // 0x0000 (size: 0x10)
    FString ItemId;                                                                   // 0x0010 (size: 0x10)
    FString itemJson;                                                                 // 0x0020 (size: 0x10)
    int32 itemNum;                                                                    // 0x0030 (size: 0x4)
    int32 onlineType;                                                                 // 0x0034 (size: 0x4)
    FString giftReasonId;                                                             // 0x0038 (size: 0x10)
    FString timeLimit;                                                                // 0x0048 (size: 0x10)
    int32 remainingTime;                                                              // 0x0058 (size: 0x4)

}; // Size: 0x60

struct FCosmosGuildAddApplyListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGuildInfo> addApplyGuildList;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildApprovalListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGuildTmpMemberInfo> addApplyUserList;                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildCreateResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString guildId;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildEditResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosGuildInfo guildInfo;                                                       // 0x0008 (size: 0x20)

}; // Size: 0x28

struct FCosmosGuildGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosGuildInfo guildInfo;                                                       // 0x0008 (size: 0x20)
    TArray<FCosmosGuildMemberInfo> guildMemberList;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCosmosGuildGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGuildInfo> guildList;                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildInfo
{
    FString guildId;                                                                  // 0x0000 (size: 0x10)
    FString guildData;                                                                // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCosmosGuildInvitationListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGuildTmpMemberInfo> invitationUserList;                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildInvitedListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosGuildInfo> addApplyGuildList;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildMemberInfo
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString guildId;                                                                  // 0x0010 (size: 0x10)
    FString guildMemberData;                                                          // 0x0020 (size: 0x10)
    int32 Position;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FCosmosGuildNotificationResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosNotificationInfo> notificationList;                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildNotificationSelfResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosNotificationSelfInfo> notificationSelfList;                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosGuildTmpMemberInfo
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString guildId;                                                                  // 0x0010 (size: 0x10)
    FString guildMemberData;                                                          // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosHugeTssReadListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosTssDataInfo> tssDataList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosHugeTssReadResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString tssUrl;                                                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosItemGetMasterResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosItemMasterInfo> masterList;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosItemGetOwnedResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosOwnedItemInfo> itemList;                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosItemInfo
{
    FString ItemId;                                                                   // 0x0000 (size: 0x10)
    int32 itemNum;                                                                    // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FCosmosItemMasterInfo
{
    FString ItemId;                                                                   // 0x0000 (size: 0x10)
    FString itemJson;                                                                 // 0x0010 (size: 0x10)
    int32 ItemType;                                                                   // 0x0020 (size: 0x4)
    int32 onlineType;                                                                 // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FCosmosKpiNoInfo
{
    int32 no;                                                                         // 0x0000 (size: 0x4)
    TArray<FCosmosColumnInfo> columnList;                                             // 0x0008 (size: 0x10)
    TArray<FCosmosRowData> rowDataList;                                               // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosLobbyInfo
{
    FString regionId;                                                                 // 0x0000 (size: 0x10)
    FString areaId;                                                                   // 0x0010 (size: 0x10)
    FString lobbyId;                                                                  // 0x0020 (size: 0x10)
    FString nameId;                                                                   // 0x0030 (size: 0x10)
    int32 enterNum;                                                                   // 0x0040 (size: 0x4)
    int32 enterMax;                                                                   // 0x0044 (size: 0x4)
    FString ip;                                                                       // 0x0048 (size: 0x10)
    int32 Port;                                                                       // 0x0058 (size: 0x4)
    FString lobbyJson;                                                                // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FCosmosLoginBonusDetailInfo
{
    FString loginBonusId;                                                             // 0x0000 (size: 0x10)
    int32 loginBonusType;                                                             // 0x0010 (size: 0x4)
    FString loginBonusJson;                                                           // 0x0018 (size: 0x10)
    FString StartTime;                                                                // 0x0028 (size: 0x10)
    FString endTime;                                                                  // 0x0038 (size: 0x10)
    TArray<FCosmosProgressInfo> progressList;                                         // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FCosmosLoginBonusGetBonusResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString workId;                                                                   // 0x0008 (size: 0x10)
    TArray<FCosmosLoginBonusItemInfo> loginBonusList;                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosLoginBonusGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosLoginBonusDetailInfo> loginBonusDetailList;                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosLoginBonusGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosLoginBonusInfo> loginBonusList;                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosLoginBonusInfo
{
    FString loginBonusId;                                                             // 0x0000 (size: 0x10)
    int32 loginBonusType;                                                             // 0x0010 (size: 0x4)
    FString loginBonusJson;                                                           // 0x0018 (size: 0x10)
    FString StartTime;                                                                // 0x0028 (size: 0x10)
    FString endTime;                                                                  // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FCosmosLoginBonusItemInfo
{
    FString loginBonusId;                                                             // 0x0000 (size: 0x10)
    TArray<FCosmosGetItemInfo> getItemList;                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCosmosLootBoxGetDetailResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString lootBoxId;                                                                // 0x0008 (size: 0x10)
    FString lootBoxLabel;                                                             // 0x0018 (size: 0x10)
    FString StartTime;                                                                // 0x0028 (size: 0x10)
    FString endTime;                                                                  // 0x0038 (size: 0x10)
    TArray<FCosmosPaymentInfo> paymentList;                                           // 0x0048 (size: 0x10)
    FString Option;                                                                   // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FCosmosLootBoxGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosLootBoxInfo> lootBoxList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosLootBoxGetProbabilityResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosLootboxCampaignInfo> campaignInfoList;                              // 0x0008 (size: 0x10)
    TArray<FCosmosLootBoxStatusInfo> lootBoxStatusList;                               // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosLootBoxInfo
{
    FString lootBoxId;                                                                // 0x0000 (size: 0x10)
    FString lootBoxLabel;                                                             // 0x0010 (size: 0x10)
    FString StartTime;                                                                // 0x0020 (size: 0x10)
    FString endTime;                                                                  // 0x0030 (size: 0x10)
    int32 lootBoxType;                                                                // 0x0040 (size: 0x4)
    FString Option;                                                                   // 0x0048 (size: 0x10)
    TArray<FCosmosLootboxCampaignInfo> campaignInfoList;                              // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FCosmosLootBoxResultInfo
{
    FString itemConfigId;                                                             // 0x0000 (size: 0x10)
    FString ItemId;                                                                   // 0x0010 (size: 0x10)
    int32 itemNum;                                                                    // 0x0020 (size: 0x4)
    int32 ItemType;                                                                   // 0x0024 (size: 0x4)
    int32 onlineType;                                                                 // 0x0028 (size: 0x4)
    int32 replaceFlag;                                                                // 0x002C (size: 0x4)
    FString replaceItemId;                                                            // 0x0030 (size: 0x10)
    int32 replaceItemNum;                                                             // 0x0040 (size: 0x4)
    int32 boxRemaining;                                                               // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FCosmosLootBoxRunResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    int32 totalCount;                                                                 // 0x0004 (size: 0x4)
    TArray<FCosmosLootBoxResultInfo> lootBoxResultList;                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosLootBoxStatusInfo
{
    FString rarityId;                                                                 // 0x0000 (size: 0x10)
    int32 rarityRate;                                                                 // 0x0010 (size: 0x4)
    int32 campaignRarityRate;                                                         // 0x0014 (size: 0x4)
    TArray<FCosmosRarityItemInfo> rarityItemList;                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosLootboxCampaignInfo
{
    FString campaignId;                                                               // 0x0000 (size: 0x10)
    FString campaignStartTime;                                                        // 0x0010 (size: 0x10)
    FString campaignEndTime;                                                          // 0x0020 (size: 0x10)
    FString campaignOption;                                                           // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FCosmosMissionGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosMissionInfo missionInfo;                                                   // 0x0008 (size: 0x70)

}; // Size: 0x78

struct FCosmosMissionGetListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosMissionInfo> missionList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosMissionInfo
{
    FString ID;                                                                       // 0x0000 (size: 0x10)
    FString Name;                                                                     // 0x0010 (size: 0x10)
    FString titleCd;                                                                  // 0x0020 (size: 0x10)
    FString Description;                                                              // 0x0030 (size: 0x10)
    FString keyword;                                                                  // 0x0040 (size: 0x10)
    int32 Point;                                                                      // 0x0050 (size: 0x4)
    int32 campaignCategoryId;                                                         // 0x0054 (size: 0x4)
    FString campaignCategoryName;                                                     // 0x0058 (size: 0x10)
    int32 Count;                                                                      // 0x0068 (size: 0x4)
    int32 upto;                                                                       // 0x006C (size: 0x4)

}; // Size: 0x70

struct FCosmosNotificationInfo
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString notificationUserId;                                                       // 0x0010 (size: 0x10)
    int32 notifyType;                                                                 // 0x0020 (size: 0x4)
    FString logtime;                                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCosmosNotificationSelfInfo
{
    FString guildId;                                                                  // 0x0000 (size: 0x10)
    FString userId;                                                                   // 0x0010 (size: 0x10)
    int32 notifyType;                                                                 // 0x0020 (size: 0x4)
    FString logtime;                                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCosmosOwnedItemInfo
{
    FString ItemId;                                                                   // 0x0000 (size: 0x10)
    FString itemJson;                                                                 // 0x0010 (size: 0x10)
    int32 itemNum;                                                                    // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FCosmosPaymentInfo
{
    FString paymentId;                                                                // 0x0000 (size: 0x10)
    int32 paymentType;                                                                // 0x0010 (size: 0x4)
    int32 perExecution;                                                               // 0x0014 (size: 0x4)
    int32 limit;                                                                      // 0x0018 (size: 0x4)
    int32 Num;                                                                        // 0x001C (size: 0x4)
    FString paymentItemId;                                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosPermissionInfo
{
    int32 apiNo;                                                                      // 0x0000 (size: 0x4)
    int32 permission;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCosmosPointCardGetInfoResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosPointInfo pointInfo;                                                       // 0x0008 (size: 0x58)

}; // Size: 0x60

struct FCosmosPointCardUserListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosPointInfo> pointInfoList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosPointInfo
{
    FString ID;                                                                       // 0x0000 (size: 0x10)
    FString userId;                                                                   // 0x0010 (size: 0x10)
    FString titleCd;                                                                  // 0x0020 (size: 0x10)
    FString campaignId;                                                               // 0x0030 (size: 0x10)
    int32 Point;                                                                      // 0x0040 (size: 0x4)
    int32 totalPoint;                                                                 // 0x0044 (size: 0x4)
    int32 nowRank;                                                                    // 0x0048 (size: 0x4)
    int32 Count;                                                                      // 0x004C (size: 0x4)
    int32 precedeRank;                                                                // 0x0050 (size: 0x4)

}; // Size: 0x58

struct FCosmosProgressInfo
{
    FString dayNum;                                                                   // 0x0000 (size: 0x10)
    FString ItemId;                                                                   // 0x0010 (size: 0x10)
    int32 itemNum;                                                                    // 0x0020 (size: 0x4)
    int32 getFlg;                                                                     // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FCosmosRankingGetByRangeResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    int32 sumNum;                                                                     // 0x0004 (size: 0x4)
    int32 listNum;                                                                    // 0x0008 (size: 0x4)
    TArray<FCosmosRankingInfo> rankingList;                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCosmosRankingGetByUserResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    int32 listNum;                                                                    // 0x0004 (size: 0x4)
    TArray<FCosmosRankingInfo> rankingList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosRankingGetMasterResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosRankingMasterInfo> masterList;                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosRankingInfo
{
    int32 uniqueRank;                                                                 // 0x0000 (size: 0x4)
    int32 sameRank;                                                                   // 0x0004 (size: 0x4)
    FString userId;                                                                   // 0x0008 (size: 0x10)
    int32 score;                                                                      // 0x0018 (size: 0x4)
    FString userData;                                                                 // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosRankingMasterInfo
{
    FString rankingId;                                                                // 0x0000 (size: 0x10)
    int32 sortType;                                                                   // 0x0010 (size: 0x4)
    int32 scoreType;                                                                  // 0x0014 (size: 0x4)
    int32 setType;                                                                    // 0x0018 (size: 0x4)
    FString rankingJson;                                                              // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosRarityItemInfo
{
    FString itemConfigId;                                                             // 0x0000 (size: 0x10)
    FString ItemId;                                                                   // 0x0010 (size: 0x10)
    int32 itemNum;                                                                    // 0x0020 (size: 0x4)
    int32 itemRarityRate;                                                             // 0x0024 (size: 0x4)
    int32 campaignItemRarityRate;                                                     // 0x0028 (size: 0x4)
    FString itemJson;                                                                 // 0x0030 (size: 0x10)
    int32 ItemType;                                                                   // 0x0040 (size: 0x4)
    int32 onlineType;                                                                 // 0x0044 (size: 0x4)
    int32 singleItemFlag;                                                             // 0x0048 (size: 0x4)
    int32 boxCount;                                                                   // 0x004C (size: 0x4)
    int32 boxRemaining;                                                               // 0x0050 (size: 0x4)

}; // Size: 0x58

struct FCosmosRedirectInfo
{
    FString redirectUrl;                                                              // 0x0000 (size: 0x10)
    FString basicId;                                                                  // 0x0010 (size: 0x10)
    FString basicPass;                                                                // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosRegionInfo
{
    FString regionId;                                                                 // 0x0000 (size: 0x10)
    FString nameId;                                                                   // 0x0010 (size: 0x10)
    FString regionJson;                                                               // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCosmosResponseHeader
{
    int32 Result;                                                                     // 0x0000 (size: 0x4)
    FString session;                                                                  // 0x0008 (size: 0x10)
    FString date;                                                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosRewardEarnResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosRewardInfo> rewardList;                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosRewardInfo
{
    FString campaignId;                                                               // 0x0000 (size: 0x10)
    FString ticketId;                                                                 // 0x0010 (size: 0x10)
    FString ItemId;                                                                   // 0x0020 (size: 0x10)
    FString ItemName;                                                                 // 0x0030 (size: 0x10)
    FString itemDetail;                                                               // 0x0040 (size: 0x10)
    int32 countAll;                                                                   // 0x0050 (size: 0x4)
    int32 countPiece;                                                                 // 0x0054 (size: 0x4)
    int32 rank;                                                                       // 0x0058 (size: 0x4)
    int32 Point;                                                                      // 0x005C (size: 0x4)

}; // Size: 0x60

struct FCosmosRowData
{
    TArray<FString> rowData;                                                          // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCosmosSaveDataDownloadResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString saveData;                                                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosSeachConditionInfo
{
    int32 Key;                                                                        // 0x0000 (size: 0x4)
    FString Value;                                                                    // 0x0008 (size: 0x10)
    int32 comparisonType;                                                             // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FCosmosSearchResultInfo
{
    FString RequestID;                                                                // 0x0000 (size: 0x10)
    FString appendInfo;                                                               // 0x0010 (size: 0x10)
    FCosmosSearchTagInfo searchTagInfo;                                               // 0x0020 (size: 0x50)

}; // Size: 0x70

struct FCosmosSearchTagInfo
{
    FString searchTag1;                                                               // 0x0000 (size: 0x10)
    FString searchTag2;                                                               // 0x0010 (size: 0x10)
    FString searchTag3;                                                               // 0x0020 (size: 0x10)
    FString searchTag4;                                                               // 0x0030 (size: 0x10)
    FString searchTag5;                                                               // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FCosmosSysGetEnvV2ResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString URL;                                                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosSysGetEnvV3ResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString URL;                                                                      // 0x0008 (size: 0x10)
    FString urlTitle;                                                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCosmosTssDataInfo
{
    int32 slotNo;                                                                     // 0x0000 (size: 0x4)
    FString tssData;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosTssReadListResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosTssDataInfo> tssDataList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosTssReadResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString tssData;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosTusReadResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString tusData;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosUpdateSearchTagInfo
{
    int32 Key;                                                                        // 0x0000 (size: 0x4)
    FString Value;                                                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosUserAuthResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosUserInfo userInfo;                                                         // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FCosmosUserAuthV2ResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosUserInfo userInfo;                                                         // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FCosmosUserConvertUserIdResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    TArray<FCosmosConvertInfo> convertList;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosUserFactionsInfo
{
    int32 joinFactionsNo;                                                             // 0x0000 (size: 0x4)
    int32 factionsPoint;                                                              // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCosmosUserGetCountryResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString country;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosUserGetTrackingNumResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FString trackingNum;                                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCosmosUserInfo
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    int32 registerStatus;                                                             // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FCosmosUserLinkBnidResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosRedirectInfo redirectInfo;                                                 // 0x0008 (size: 0x30)

}; // Size: 0x38

struct FCosmosUserLoginV2ResponseParam
{
    int32 Status;                                                                     // 0x0000 (size: 0x4)
    FCosmosUserInfo userInfo;                                                         // 0x0008 (size: 0x18)

}; // Size: 0x20

class UCosmosBlueprintLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UCosmosGetGDKCatalog : public UObject
{
    class UWebApiConnect* Parent;                                                     // 0x0030 (size: 0x8)

}; // Size: 0x60

class UWebApiConnect : public UObject
{
    class UObject* GetGDKCatalog;                                                     // 0x0030 (size: 0x8)
    class UNetMessage* reqData;                                                       // 0x0038 (size: 0x8)
    FWebApiConnectOnReceive OnReceive;                                                // 0x0068 (size: 0x10)
    void OnCosmosReceive(class UNetMessage* data);
    FWebApiConnectOnError OnError;                                                    // 0x0078 (size: 0x10)
    void OnCosmosError(int32 code, FString errmsg);

    class UWebApiConnect* UserLoginV2(class UObject* WorldContextObject, FString pUserId, FString Token, int32 skuType);
    class UWebApiConnect* UserLinkBnid(class UObject* WorldContextObject);
    class UWebApiConnect* UserGetTrackingNum(class UObject* WorldContextObject);
    class UWebApiConnect* UserGetCountry(class UObject* WorldContextObject);
    class UWebApiConnect* UserConvertUserId(class UObject* WorldContextObject, const TArray<FString>& pUserId);
    class UWebApiConnect* UserAuthV2(class UObject* WorldContextObject, FString pUserId, FString Token, int32 skuType);
    class UWebApiConnect* UserAuth(class UObject* WorldContextObject, FString pUserId, FString Token, int32 skuType);
    class UWebApiConnect* TusWrite(class UObject* WorldContextObject, int32 slotNo, FString tusData);
    class UWebApiConnect* TusRead(class UObject* WorldContextObject, FString userId, int32 slotNo);
    class UWebApiConnect* TssReadList(class UObject* WorldContextObject);
    class UWebApiConnect* TssRead(class UObject* WorldContextObject);
    class UWebApiConnect* SysOfflinekpi(class UObject* WorldContextObject, const TArray<FCosmosKpiNoInfo>& kpiNoList);
    class UWebApiConnect* SysKpi(class UObject* WorldContextObject, const TArray<FCosmosKpiNoInfo>& kpiNoList);
    class UWebApiConnect* SysGetEnvV3(class UObject* WorldContextObject, int32 issuerId, FString Token, int32 Region, FString Version);
    class UWebApiConnect* SysGetEnvV2(class UObject* WorldContextObject, int32 issuerId, FString Token, int32 Region);
    class UWebApiConnect* SysCheckNgwordV2(class UObject* WorldContextObject, FString word, FString Language, FString chatNumber, FString roomNumber);
    class UWebApiConnect* SysCheckNgword(class UObject* WorldContextObject, FString word, FString Language, int32 checkType);
    class UWebApiConnect* SysCheckNgname(class UObject* WorldContextObject, FString word, FString Language);
    class UWebApiConnect* SysAgreeKpi(class UObject* WorldContextObject, int32 agreeFlg);
    class UWebApiConnect* SetHeader(class UObject* WorldContextObject, FString titleCd, FString userId, FString session, int32 platform);
    class UWebApiConnect* SaveDataUpload(class UObject* WorldContextObject, FString pUserId, int32 slotNo, FString slotLabel, FString saveData);
    class UWebApiConnect* SaveDataMultipartUpload(class UObject* WorldContextObject, FString pUserId, int32 slotNo, FString slotLabel, FString saveData, FString hashKey);
    class UWebApiConnect* SaveDataDownload(class UObject* WorldContextObject, FString pUserId, int32 slotNo);
    class UWebApiConnect* SaveDataDelete(class UObject* WorldContextObject, FString pUserId, int32 slotNo);
    class UWebApiConnect* RewardEarn(class UObject* WorldContextObject, FString userId, FString titleCd, FString campaignId, int32 Method);
    class UWebApiConnect* RankingSetScore(class UObject* WorldContextObject, FString rankingId, int32 score, FString userData);
    class UWebApiConnect* RankingGetMaster(class UObject* WorldContextObject);
    class UWebApiConnect* RankingGetByUser(class UObject* WorldContextObject, FString rankingId, const TArray<FString>& userIdList);
    class UWebApiConnect* RankingGetByRange(class UObject* WorldContextObject, FString rankingId, int32 rankingType, int32 StartRank, int32 getNum);
    class UWebApiConnect* PointGrantMissionPoint(class UObject* WorldContextObject, FString userId, FString titleCd, FString campaignId, FString keyword);
    class UWebApiConnect* PointGrant(class UObject* WorldContextObject, FString userId, FString titleCd, FString campaignId, int32 Point);
    class UWebApiConnect* PointCardUserList(class UObject* WorldContextObject, FString userId);
    class UWebApiConnect* PointCardGetInfo(class UObject* WorldContextObject, FString userId, FString titleCd, FString campaignId);
    class UWebApiConnect* PointCardDelete(class UObject* WorldContextObject, FString userId, FString titleCd, FString campaignId);
    class UWebApiConnect* MissionGetList(class UObject* WorldContextObject, FString titleCd, FString keyword);
    class UWebApiConnect* MissionGetInfo(class UObject* WorldContextObject, FString missionId);
    class UWebApiConnect* LootBoxRun(class UObject* WorldContextObject, FString lootBoxId, FString paymentId, int32 paymentNum, FString paymentItemId, int32 totalPaymentPrice, FString campaignId, FString country);
    class UWebApiConnect* LootBoxGetProbability(class UObject* WorldContextObject, FString lootBoxId);
    class UWebApiConnect* LootBoxGetList(class UObject* WorldContextObject, int32 listType, FString country);
    class UWebApiConnect* LootBoxGetDetail(class UObject* WorldContextObject, FString lootBoxId);
    class UWebApiConnect* LoginBonusGetList(class UObject* WorldContextObject);
    class UWebApiConnect* LoginBonusGetInfo(class UObject* WorldContextObject, const TArray<FString>& loginBonusIdList);
    class UWebApiConnect* LoginBonusGetBonus(class UObject* WorldContextObject, const TArray<FString>& loginBonusIdList);
    class UWebApiConnect* LoginBonusComplete(class UObject* WorldContextObject, FString workId);
    class UWebApiConnect* ItemUseOwned(class UObject* WorldContextObject, const TArray<FCosmosItemInfo>& itemList);
    class UWebApiConnect* ItemGetOwned(class UObject* WorldContextObject);
    class UWebApiConnect* ItemGetMaster(class UObject* WorldContextObject);
    class UWebApiConnect* ItemAddOwned(class UObject* WorldContextObject, const TArray<FCosmosItemInfo>& itemList);
    class UWebApiConnect* Initialize(class UObject* WorldContextObject, FString baseUrl, float limitsec);
    class UWebApiConnect* HugeTssReadList(class UObject* WorldContextObject);
    class UWebApiConnect* HugeTssRead(class UObject* WorldContextObject, int32 slotNo);
    class UWebApiConnect* GuildSetPosition(class UObject* WorldContextObject, FString TargetID, int32 Position);
    class UWebApiConnect* GuildSecession(class UObject* WorldContextObject);
    class UWebApiConnect* GuildPositionPermission(class UObject* WorldContextObject, int32 positionNo, const TArray<FCosmosPermissionInfo>& permissionList);
    class UWebApiConnect* GuildNotificationSelf(class UObject* WorldContextObject, FString guildId);
    class UWebApiConnect* GuildNotification(class UObject* WorldContextObject, FString TargetID);
    class UWebApiConnect* GuildInvitedList(class UObject* WorldContextObject);
    class UWebApiConnect* GuildInvitationList(class UObject* WorldContextObject);
    class UWebApiConnect* GuildInvitationCancel(class UObject* WorldContextObject, FString userId);
    class UWebApiConnect* GuildInvitation(class UObject* WorldContextObject, FString userId);
    class UWebApiConnect* GuildGetList(class UObject* WorldContextObject, int32 viewNum, int32 pageNum);
    class UWebApiConnect* GuildGetInfo(class UObject* WorldContextObject, FString guildId);
    class UWebApiConnect* GuildExpulsion(class UObject* WorldContextObject, FString userId);
    class UWebApiConnect* GuildEditMemberData(class UObject* WorldContextObject, FString memberData);
    class UWebApiConnect* GuildEdit(class UObject* WorldContextObject, FString guildData);
    class UWebApiConnect* GuildCreate(class UObject* WorldContextObject, FString guildData, FString guildMemberData);
    class UWebApiConnect* GuildChangeLeader(class UObject* WorldContextObject, FString TargetID);
    class UWebApiConnect* GuildChangeBasePosition(class UObject* WorldContextObject, int32 changeType, int32 positionNo);
    class UWebApiConnect* GuildApprovalList(class UObject* WorldContextObject);
    class UWebApiConnect* GuildApprovalAdd(class UObject* WorldContextObject, FString userId, int32 judgment);
    class UWebApiConnect* GuildAddApplyList(class UObject* WorldContextObject);
    class UWebApiConnect* GuildAddApplyCancel(class UObject* WorldContextObject, FString guildId);
    class UWebApiConnect* GuildAddApply(class UObject* WorldContextObject, FString guildId);
    class UWebApiConnect* GuildAdd(class UObject* WorldContextObject, FString guildId, int32 judgment);
    class UWebApiConnect* GiftBoxOpen(class UObject* WorldContextObject);
    class UWebApiConnect* GiftBoxClose(class UObject* WorldContextObject, const TArray<FString>& giftIdList);
    void GetUserLoginV2Response(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserLoginV2ResponseParam& RespParam);
    void GetUserLinkBnidResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserLinkBnidResponseParam& RespParam);
    void GetUserGetTrackingNumResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserGetTrackingNumResponseParam& RespParam);
    void GetUserGetCountryResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserGetCountryResponseParam& RespParam);
    void GetUserConvertUserIdResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserConvertUserIdResponseParam& RespParam);
    void GetUserAuthV2Response(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserAuthV2ResponseParam& RespParam);
    void GetUserAuthResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosUserAuthResponseParam& RespParam);
    void GetTusWriteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetTusReadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosTusReadResponseParam& RespParam);
    void GetTssReadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosTssReadResponseParam& RespParam);
    void GetTssReadListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosTssReadListResponseParam& RespParam);
    void GetSysOfflinekpiResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSysKpiResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSysGetEnvV3Response(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosSysGetEnvV3ResponseParam& RespParam);
    void GetSysGetEnvV2Response(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosSysGetEnvV2ResponseParam& RespParam);
    void GetSysCheckNgwordV2Response(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSysCheckNgwordResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSysCheckNgnameResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSysAgreeKpiResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSaveDataUploadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSaveDataMultipartUploadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetSaveDataDownloadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosSaveDataDownloadResponseParam& RespParam);
    void GetSaveDataDeleteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetRewardEarnResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosRewardEarnResponseParam& RespParam);
    void GetRankingSetScoreResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetRankingGetMasterResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosRankingGetMasterResponseParam& RespParam);
    void GetRankingGetByUserResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosRankingGetByUserResponseParam& RespParam);
    void GetRankingGetByRangeResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosRankingGetByRangeResponseParam& RespParam);
    void GetPointGrantResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetPointGrantMissionPointResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetPointCardUserListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosPointCardUserListResponseParam& RespParam);
    void GetPointCardGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosPointCardGetInfoResponseParam& RespParam);
    void GetPointCardDeleteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetMissionGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosMissionGetListResponseParam& RespParam);
    void GetMissionGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosMissionGetInfoResponseParam& RespParam);
    void GetLootBoxRunResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLootBoxRunResponseParam& RespParam);
    void GetLootBoxGetProbabilityResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLootBoxGetProbabilityResponseParam& RespParam);
    void GetLootBoxGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLootBoxGetListResponseParam& RespParam);
    void GetLootBoxGetDetailResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLootBoxGetDetailResponseParam& RespParam);
    void GetLoginBonusGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLoginBonusGetListResponseParam& RespParam);
    void GetLoginBonusGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLoginBonusGetInfoResponseParam& RespParam);
    void GetLoginBonusGetBonusResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosLoginBonusGetBonusResponseParam& RespParam);
    void GetLoginBonusCompleteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetItemUseOwnedResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetItemGetOwnedResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosItemGetOwnedResponseParam& RespParam);
    void GetItemGetMasterResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosItemGetMasterResponseParam& RespParam);
    void GetItemAddOwnedResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetHugeTssReadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosHugeTssReadResponseParam& RespParam);
    void GetHugeTssReadListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosHugeTssReadListResponseParam& RespParam);
    void GetGuildSetPositionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildSecessionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildPositionPermissionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildNotificationSelfResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildNotificationSelfResponseParam& RespParam);
    void GetGuildNotificationResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildNotificationResponseParam& RespParam);
    void GetGuildInvitedListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildInvitedListResponseParam& RespParam);
    void GetGuildInvitationResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildInvitationListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildInvitationListResponseParam& RespParam);
    void GetGuildInvitationCancelResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildGetListResponseParam& RespParam);
    void GetGuildGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildGetInfoResponseParam& RespParam);
    void GetGuildExpulsionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildEditResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildEditResponseParam& RespParam);
    void GetGuildEditMemberDataResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildCreateResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildCreateResponseParam& RespParam);
    void GetGuildChangeLeaderResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildChangeBasePositionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildApprovalListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildApprovalListResponseParam& RespParam);
    void GetGuildApprovalAddResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildAddResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildAddApplyResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGuildAddApplyListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGuildAddApplyListResponseParam& RespParam);
    void GetGuildAddApplyCancelResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGiftBoxOpenResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGiftBoxOpenResponseParam& RespParam);
    void GetGiftBoxCloseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetGameCurrencyGetOwnedResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGameCurrencyGetOwnedResponseParam& RespParam);
    void GetGameCurrencyGetLimitedOwnedResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosGameCurrencyGetLimitedOwnedResponseParam& RespParam);
    void GetFesJoinResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetFesGetRewardResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosFesGetRewardResponseParam& RespParam);
    void GetFesGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosFesGetListResponseParam& RespParam);
    void GetFesGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosFesGetInfoResponseParam& RespParam);
    void GetFesCompleteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetFesAddPointResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosFesAddPointResponseParam& RespParam);
    void GetDataUpWriteResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosDataUpWriteResponseParam& RespParam);
    void GetDataUpSearchResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosDataUpSearchResponseParam& RespParam);
    void GetDataUpReadResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosDataUpReadResponseParam& RespParam);
    void GetDataUpAppendResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCommonResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCommonPurchaseV2StartPurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseV2StartPurchaseResponseParam& RespParam);
    void GetCommonPurchaseV2GetPurchaseStatusResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseV2GetPurchaseStatusResponseParam& RespParam);
    void GetCommonPurchaseV2GetCatalogResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseV2GetCatalogResponseParam& RespParam);
    void GetCommonPurchaseV2CompletePurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCommonPurchaseV2CancelPurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCommonPurchaseTokushoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseTokushoResponseParam& RespParam);
    void GetCommonPurchaseStartPurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseStartPurchaseResponseParam& RespParam);
    void GetCommonPurchaseGetPurchaseStatusResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseGetPurchaseStatusResponseParam& RespParam);
    void GetCommonPurchaseGetFundSettlementTextResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseGetFundSettlementTextResponseParam& RespParam);
    void GetCommonPurchaseGetCatalogResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonPurchaseGetCatalogResponseParam& RespParam);
    void GetCommonPurchaseCompletePurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCommonPurchaseCancelPurchaseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetCatalogGetRegionResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCatalogGetRegionResponseParam& RespParam);
    void GetCatalogGetLobbyResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCatalogGetLobbyResponseParam& RespParam);
    void GetCatalogGetAreaResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCatalogGetAreaResponseParam& RespParam);
    void GetCampaignTitleListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCampaignTitleListResponseParam& RespParam);
    void GetCampaignRewardListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCampaignRewardListResponseParam& RespParam);
    void GetCampaignGetListResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCampaignGetListResponseParam& RespParam);
    void GetCampaignGetInfoResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCampaignGetInfoResponseParam& RespParam);
    void GetBnidClientEraseResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosCommonResponseParam& RespParam);
    void GetBnidClientEntryResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosBnidClientEntryResponseParam& RespParam);
    void GetBnidClientCheckStatusResponse(class UNetMessage* data, FCosmosResponseHeader& RespHeader, FCosmosBnidClientCheckStatusResponseParam& RespParam);
    class UWebApiConnect* GameCurrencyGetOwned(class UObject* WorldContextObject);
    class UWebApiConnect* GameCurrencyGetLimitedOwned(class UObject* WorldContextObject, FString date);
    class UWebApiConnect* FesJoin(class UObject* WorldContextObject, FString fesId, int32 factionsNo);
    class UWebApiConnect* FesGetReward(class UObject* WorldContextObject, FString fesId);
    class UWebApiConnect* FesGetList(class UObject* WorldContextObject);
    class UWebApiConnect* FesGetInfo(class UObject* WorldContextObject, FString fesId);
    class UWebApiConnect* FesComplete(class UObject* WorldContextObject, FString workId);
    class UWebApiConnect* FesAddPoint(class UObject* WorldContextObject, FString fesId, int32 AddPoint);
    class UWebApiConnect* DataUpWrite(class UObject* WorldContextObject, FString RequestID, FString data, FString appendInfo, const FCosmosSearchTagInfo& searchTagInfo);
    class UWebApiConnect* DataUpSearch(class UObject* WorldContextObject, const TArray<FCosmosSeachConditionInfo>& searchConditionList, int32 viewNum, int32 pageNum, int32 sortColumn, int32 sortType);
    class UWebApiConnect* DataUpRead(class UObject* WorldContextObject, FString RequestID);
    class UWebApiConnect* DataUpAppend(class UObject* WorldContextObject, FString RequestID, FString appendInfo, const TArray<FCosmosUpdateSearchTagInfo>& updateSearchTagList);
    class UWebApiConnect* CommonPurchaseV2StartPurchase(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString catalogId, FString romRegion);
    class UWebApiConnect* CommonPurchaseV2GetPurchaseStatus(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString romRegion);
    class UWebApiConnect* CommonPurchaseV2GetCatalog(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString Label, FString romRegion);
    class UWebApiConnect* CommonPurchaseV2CompletePurchase(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString orderId, FString purchaseInfoId, FString romRegion);
    class UWebApiConnect* CommonPurchaseV2CancelPurchase(class UObject* WorldContextObject, FString purchaseInfoId, FString Token, FString ErrorID, FString ErrorMessage);
    class UWebApiConnect* CommonPurchaseTokusho(class UObject* WorldContextObject, FString Language);
    class UWebApiConnect* CommonPurchaseStartPurchase(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString catalogId, FString romRegion);
    class UWebApiConnect* CommonPurchaseGetPurchaseStatus(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString romRegion);
    class UWebApiConnect* CommonPurchaseGetFundSettlementText(class UObject* WorldContextObject, FString Language);
    class UWebApiConnect* CommonPurchaseGetCatalog(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString Label, FString romRegion);
    class UWebApiConnect* CommonPurchaseCompletePurchase(class UObject* WorldContextObject, FString country, FString Language, FString Token, FString orderId, FString purchaseInfoId, FString romRegion);
    class UWebApiConnect* CommonPurchaseCancelPurchase(class UObject* WorldContextObject, FString purchaseInfoId, FString Token, FString ErrorID, FString ErrorMessage);
    class UWebApiConnect* CatalogGetRegion(class UObject* WorldContextObject);
    class UWebApiConnect* CatalogGetLobby(class UObject* WorldContextObject, FString areaId);
    class UWebApiConnect* CatalogGetArea(class UObject* WorldContextObject, FString regionId);
    class UWebApiConnect* CampaignTitleList(class UObject* WorldContextObject, FString titleCd, int32 dataType);
    class UWebApiConnect* CampaignRewardList(class UObject* WorldContextObject, FString titleCd, FString campaignId, int32 listType);
    class UWebApiConnect* CampaignGetList(class UObject* WorldContextObject, int32 dataType);
    class UWebApiConnect* CampaignGetInfo(class UObject* WorldContextObject, FString campaignId);
    class UWebApiConnect* BnidClientErase(class UObject* WorldContextObject);
    class UWebApiConnect* BnidClientEntry(class UObject* WorldContextObject, FString Language, int32 Format);
    class UWebApiConnect* BnidClientCheckStatus(class UObject* WorldContextObject, FString Language);
}; // Size: 0x88

#endif
