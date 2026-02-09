#ifndef UE4SS_SDK_Agones_HPP
#define UE4SS_SDK_Agones_HPP

struct FAddress
{
    FString Type;                                                                     // 0x0000 (size: 0x10)
    FString Address;                                                                  // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAgonesError
{
    FString ErrorMessage;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAgonesPlayer
{
    FString PlayerID;                                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FConnectedPlayersResponse
{
    TArray<FString> ConnectedPlayers;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FConnectedResponse
{
    bool bConnected;                                                                  // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FCountResponse
{
    int64 Count;                                                                      // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCounterResponse
{
    int64 Count;                                                                      // 0x0000 (size: 0x8)
    int64 Capacity;                                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FDisconnectResponse
{
    bool bDisconnected;                                                               // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FDuration
{
    int64 Seconds;                                                                    // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FEmptyResponse
{
}; // Size: 0x1

struct FGameServerResponse
{
    FStatus Status;                                                                   // 0x0000 (size: 0x40)
    FObjectMeta ObjectMeta;                                                           // 0x0040 (size: 0xF8)
    FSpec Spec;                                                                       // 0x0138 (size: 0x10)

}; // Size: 0x148

struct FHealth
{
    bool bDisabled;                                                                   // 0x0000 (size: 0x1)
    int32 PeriodSeconds;                                                              // 0x0004 (size: 0x4)
    int32 FailureThreshold;                                                           // 0x0008 (size: 0x4)
    int32 InitialDelaySeconds;                                                        // 0x000C (size: 0x4)

}; // Size: 0x10

struct FKeyValuePair
{
    FString Key;                                                                      // 0x0000 (size: 0x10)
    FString Value;                                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FList
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int64 Capacity;                                                                   // 0x0010 (size: 0x8)
    TArray<FString> Values;                                                           // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FListValue
{
    FString Value;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FObjectMeta
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString Namespace;                                                                // 0x0010 (size: 0x10)
    FString uid;                                                                      // 0x0020 (size: 0x10)
    FString ResourceVersion;                                                          // 0x0030 (size: 0x10)
    int64 Generation;                                                                 // 0x0040 (size: 0x8)
    int64 CreationTimestamp;                                                          // 0x0048 (size: 0x8)
    int64 DeletionTimestamp;                                                          // 0x0050 (size: 0x8)
    TMap<class FString, class FString> Annotations;                                   // 0x0058 (size: 0x50)
    TMap<class FString, class FString> Labels;                                        // 0x00A8 (size: 0x50)

}; // Size: 0xF8

struct FPlayerCapacity
{
    int64 Count;                                                                      // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FPort
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int32 Port;                                                                       // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FSpec
{
    FHealth Health;                                                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FStatus
{
    FString State;                                                                    // 0x0000 (size: 0x10)
    FString Address;                                                                  // 0x0010 (size: 0x10)
    TArray<FAddress> Addresses;                                                       // 0x0020 (size: 0x10)
    TArray<FPort> Ports;                                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAgonesComponent : public UActorComponent
{
    FString HttpPort;                                                                 // 0x00A0 (size: 0x10)
    float HealthRateSeconds;                                                          // 0x00B0 (size: 0x4)
    bool bDisableAutoConnect;                                                         // 0x00B4 (size: 0x1)
    FAgonesComponentConnectedDelegate ConnectedDelegate;                              // 0x00B8 (size: 0x10)
    void ConnectedDelegate(const FGameServerResponse& Response);

    void WatchGameServer(FWatchGameServerWatchDelegate WatchDelegate);
    void UpdateList(FString Key, const FList& List, FUpdateListSuccessDelegate SuccessDelegate, FUpdateListErrorDelegate ErrorDelegate);
    void Shutdown(FShutdownSuccessDelegate SuccessDelegate, FShutdownErrorDelegate ErrorDelegate);
    void SetPlayerCapacity(int64 Count, FSetPlayerCapacitySuccessDelegate SuccessDelegate, FSetPlayerCapacityErrorDelegate ErrorDelegate);
    void SetLabel(FString Key, FString Value, FSetLabelSuccessDelegate SuccessDelegate, FSetLabelErrorDelegate ErrorDelegate);
    void SetCounterCount(FString Key, int64 Count, FSetCounterCountSuccessDelegate SuccessDelegate, FSetCounterCountErrorDelegate ErrorDelegate);
    void SetCounterCapacity(FString Key, int64 Capacity, FSetCounterCapacitySuccessDelegate SuccessDelegate, FSetCounterCapacityErrorDelegate ErrorDelegate);
    void SetAnnotation(FString Key, FString Value, FSetAnnotationSuccessDelegate SuccessDelegate, FSetAnnotationErrorDelegate ErrorDelegate);
    void Reserve(int64 Seconds, FReserveSuccessDelegate SuccessDelegate, FReserveErrorDelegate ErrorDelegate);
    void RemoveListValue(FString Key, FString Value, FRemoveListValueSuccessDelegate SuccessDelegate, FRemoveListValueErrorDelegate ErrorDelegate);
    void Ready(FReadySuccessDelegate SuccessDelegate, FReadyErrorDelegate ErrorDelegate);
    void PlayerDisconnect(FString PlayerID, FPlayerDisconnectSuccessDelegate SuccessDelegate, FPlayerDisconnectErrorDelegate ErrorDelegate);
    void PlayerConnect(FString PlayerID, FPlayerConnectSuccessDelegate SuccessDelegate, FPlayerConnectErrorDelegate ErrorDelegate);
    void IsPlayerConnected(FString PlayerID, FIsPlayerConnectedSuccessDelegate SuccessDelegate, FIsPlayerConnectedErrorDelegate ErrorDelegate);
    void IncrementCounter(FString Key, int64 Amount, FIncrementCounterSuccessDelegate SuccessDelegate, FIncrementCounterErrorDelegate ErrorDelegate);
    void HealthPing(float RateSeconds);
    void Health(FHealthSuccessDelegate SuccessDelegate, FHealthErrorDelegate ErrorDelegate);
    void GetPlayerCount(FGetPlayerCountSuccessDelegate SuccessDelegate, FGetPlayerCountErrorDelegate ErrorDelegate);
    void GetPlayerCapacity(FGetPlayerCapacitySuccessDelegate SuccessDelegate, FGetPlayerCapacityErrorDelegate ErrorDelegate);
    void GetList(FString Key, FGetListSuccessDelegate SuccessDelegate, FGetListErrorDelegate ErrorDelegate);
    void GetCounter(FString Key, FGetCounterSuccessDelegate SuccessDelegate, FGetCounterErrorDelegate ErrorDelegate);
    void GetConnectedPlayers(FGetConnectedPlayersSuccessDelegate SuccessDelegate, FGetConnectedPlayersErrorDelegate ErrorDelegate);
    void GameServer(FGameServerSuccessDelegate SuccessDelegate, FGameServerErrorDelegate ErrorDelegate);
    void DecrementCounter(FString Key, int64 Amount, FDecrementCounterSuccessDelegate SuccessDelegate, FDecrementCounterErrorDelegate ErrorDelegate);
    void ConnectSuccess(FGameServerResponse GameServerResponse);
    void Connect();
    void Allocate(FAllocateSuccessDelegate SuccessDelegate, FAllocateErrorDelegate ErrorDelegate);
    void AddListValue(FString Key, FString Value, FAddListValueSuccessDelegate SuccessDelegate, FAddListValueErrorDelegate ErrorDelegate);
}; // Size: 0x110

#endif
