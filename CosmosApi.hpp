#ifndef UE4SS_SDK_CosmosApi_HPP
#define UE4SS_SDK_CosmosApi_HPP

#include "CosmosApi_enums.hpp"

struct FCreateRoomParam
{
    TMap<class FString, class FString> userData;                                      // 0x0000 (size: 0x50)
    TMap<class FString, class FString> strRoomData;                                   // 0x0050 (size: 0x50)
    TMap<FString, int32> intRoomData;                                                 // 0x00A0 (size: 0x50)
    int32 roomMaxEntryNum;                                                            // 0x00F0 (size: 0x4)

}; // Size: 0xF8

struct FNetLobbyChatEvent
{
    FString lobbyId;                                                                  // 0x0000 (size: 0x10)
    FString userId;                                                                   // 0x0010 (size: 0x10)
    FString msg;                                                                      // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FNetLobbyConfig
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString titleCode;                                                                // 0x0010 (size: 0x10)
    FString Version;                                                                  // 0x0020 (size: 0x10)
    int32 platform;                                                                   // 0x0030 (size: 0x4)
    FString lobbyServerIp;                                                            // 0x0038 (size: 0x10)
    FString lobbyServerPort;                                                          // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FNetLobbyEvent
{
    ENetLobbyEventId evid;                                                            // 0x0000 (size: 0x1)
    TArray<FString> userIds;                                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FNetMatchingConfig
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString titleCode;                                                                // 0x0010 (size: 0x10)
    FString Version;                                                                  // 0x0020 (size: 0x10)
    int32 platform;                                                                   // 0x0030 (size: 0x4)
    FString matchingServerIp;                                                         // 0x0038 (size: 0x10)
    FString matchingServerPort;                                                       // 0x0048 (size: 0x10)
    FStunServerInfo stunServerInfo1;                                                  // 0x0058 (size: 0x18)
    FStunServerInfo stunServerInfo2;                                                  // 0x0070 (size: 0x18)

}; // Size: 0x88

struct FNetMatchingMetaData
{
    TMap<class FString, class FString> data;                                          // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FNetMatchingP2PEvent
{
    int32 roomId;                                                                     // 0x0000 (size: 0x4)
    FString userId;                                                                   // 0x0008 (size: 0x10)
    TArray<uint8> data;                                                               // 0x0018 (size: 0x10)
    FString msg;                                                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FNetMatchingRoomChatEvent
{
    int32 roomId;                                                                     // 0x0000 (size: 0x4)
    FString userId;                                                                   // 0x0008 (size: 0x10)
    FString msg;                                                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FNetMatchingRoomEvent
{
    ENetMatchingRoomEventId evid;                                                     // 0x0000 (size: 0x1)
    TArray<int32> roomIds;                                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FNetWatchingChatEvent
{
    int32 roomId;                                                                     // 0x0000 (size: 0x4)
    FString userId;                                                                   // 0x0008 (size: 0x10)
    FString msg;                                                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FNetWatchingConfig
{
    FString userId;                                                                   // 0x0000 (size: 0x10)
    FString titleCode;                                                                // 0x0010 (size: 0x10)
    FString Version;                                                                  // 0x0020 (size: 0x10)
    int32 platform;                                                                   // 0x0030 (size: 0x4)
    FString WatchingServerIp;                                                         // 0x0038 (size: 0x10)
    FString WatchingServerPort;                                                       // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FNetWatchingEvent
{
    ENetWatchingEventId evid;                                                         // 0x0000 (size: 0x1)
    int32 roomId;                                                                     // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSearchRoomParam
{
    TMap<FString, int32> intSearchParam;                                              // 0x0000 (size: 0x50)
    TMap<class FString, class FString> strSearchParam;                                // 0x0050 (size: 0x50)
    int32 resultCount;                                                                // 0x00A0 (size: 0x4)
    bool distanceFlg;                                                                 // 0x00A4 (size: 0x1)

}; // Size: 0xA8

struct FStunServerInfo
{
    FString ip;                                                                       // 0x0000 (size: 0x10)
    int32 port1;                                                                      // 0x0010 (size: 0x4)
    int32 port2;                                                                      // 0x0014 (size: 0x4)

}; // Size: 0x18

class INetSocketFacadeInterface : public IInterface
{

    void SetUseTickReceive(bool use);
    void SetCipherMode(ENetSocketCipherMode Mode, FString Key);
}; // Size: 0x28

class UNetHttp : public UObject
{
    FNetHttpOnReceive OnReceive;                                                      // 0x0048 (size: 0x10)
    void OnReceive(class UNetMessage* data);
    FNetHttpOnError OnError;                                                          // 0x0058 (size: 0x10)
    void OnError(int32 code, FString errmsg);

    class UNetHttp* SetHeader(class UObject* WorldContextObject, FString titleCd, FString userId, FString session, int32 platform);
    class UNetHttp* PostRequest(class UObject* WorldContextObject, FString URL, class UNetMessage* data, float limitsec);
    class UNetHttp* Create(class UObject* WorldContextObject);
}; // Size: 0x68

class UNetLobby : public UObject
{
    FNetLobbyOnLobbyEvent OnLobbyEvent;                                               // 0x02B8 (size: 0x10)
    void OnLobbyEvent(FNetLobbyEvent Event);
    FNetLobbyOnLobbyChatEvent OnLobbyChatEvent;                                       // 0x02C8 (size: 0x10)
    void OnLobbyChatEvent(FNetLobbyChatEvent Event);
    FNetLobbyOnErrorEvent OnErrorEvent;                                               // 0x02D8 (size: 0x10)
    void OnLobbyErrorEvent(ENetLobbyErrorEventId ErrorCode);

    void StatusChange(const TMap<class FString, class FString>& userData);
    void SendChatMsg(FString Message, int32 Mode, TArray<FString> userIdList);
    void Leave();
    void Join(FString lobbyId, const TMap<class FString, class FString>& userData);
    void Initialize(const FNetLobbyConfig& config, bool useWebSocket, bool useSecure);
    void GetMembers();
    FString GetMemberData(FString userId, FString Key);
    void Disconnect();
}; // Size: 0x358

class UNetMatching : public UObject
{
    class UObject* WorldContextObject;                                                // 0x0268 (size: 0x8)
    FNetMatchingOnRoomEvent OnRoomEvent;                                              // 0x0270 (size: 0x10)
    void OnRoomEvent(FNetMatchingRoomEvent Event);
    FNetMatchingOnRoomChatEvent OnRoomChatEvent;                                      // 0x0280 (size: 0x10)
    void OnRoomChatEvent(FNetMatchingRoomChatEvent Event);
    FNetMatchingOnP2PEvent OnP2PEvent;                                                // 0x0290 (size: 0x10)
    void OnP2PEvent(FNetMatchingP2PEvent Event);
    FNetMatchingOnErrorEvent OnErrorEvent;                                            // 0x02A0 (size: 0x10)
    void OnMatchingErrorEvent(ENetMatchingErrorEventId ErrorCode);
    class UNetPeerControl* PeerCtl;                                                   // 0x0350 (size: 0x8)

    void SetRoomOwner(int32 roomId, FString uid);
    void SetRoomMemberData(int32 roomId, TMap<class FString, class FString>& userData);
    void SetRoomData(int32 roomId, TMap<class FString, class FString>& strRoomData, TMap<FString, int32>& intRoomData);
    void SendP2PMsgAll(FString msg);
    void SendP2PMsg(FString uid, FString msg);
    void SendP2PDataAll(const TArray<uint8>& data);
    void SendP2PData(FString uid, const TArray<uint8>& data);
    void SendChatMsg(int32 roomId, FString msg);
    void SearchRoom(const FSearchRoomParam& Param);
    void OnNetPeerReady(FString uid, bool sucsses);
    void LeaveRoom(int32 roomId);
    void JoinRoom(int32 roomId, const TMap<class FString, class FString>& userData);
    void Initialize(const FNetMatchingConfig& config, bool useWebSocket, bool useP2P, bool useSecure);
    FString GetRoomOwner(int32 roomId);
    TArray<FString> GetRoomMemberIds(int32 roomId);
    FString GetRoomMemberData(int32 roomId, FString userId, FString Key);
    FString GetRoomData(int32 roomId, FString Key);
    void Disconnect();
    void CreateRoom(const FCreateRoomParam& Param);
}; // Size: 0x358

class UNetMessage : public UObject
{

    FString ToJson();
    class UNetMessage* Set(int32 ID, const TArray<uint8>& data);
    FString DumpHttpHeader(FString Prefix);
    FString DumpHttp(FString Prefix);
    FString Dump(FString Prefix);
    class UNetMessage* Create(class UObject* WorldContextObject);
}; // Size: 0x38

class UNetPeerControl : public UObject
{
    FNetPeerControlOnPeerInit OnPeerInit;                                             // 0x0028 (size: 0x10)
    void OnPeerInit(FString uid, bool Success);
    FNetPeerControlOnPeerNegotiate OnPeerNegotiate;                                   // 0x0038 (size: 0x10)
    void OnPeerNegotiate(int32 ID, FString uid, bool Success);
    TMap<int32, FString> __sid_uid__;                                                 // 0x0088 (size: 0x50)
    class UNetStunCom* stunCom;                                                       // 0x00E0 (size: 0x8)
    class UNetStunSession* stunSession;                                               // 0x00E8 (size: 0x8)
    TMap<class FString, class UNetPeerSession*> __sessions__;                         // 0x00F0 (size: 0x50)

    bool Tick(float DeltaTime);
    void Settings(FString stunserver1, int32 pport1, int32 sport1, FString stunserver2, int32 pport2, int32 sport2, bool offerer);
    void SetSDP(FString& uid, FString& sdp);
    void Initialize(FString uid);
    FString GetSDP();
    void CreateSession(FString uid);
    void CloseSession(FString uid);
}; // Size: 0x140

class UNetPeerSession : public UObject
{
    class UNetStunCom* stunCom;                                                       // 0x0030 (size: 0x8)
    class UNetRudp* rudp;                                                             // 0x0038 (size: 0x8)

}; // Size: 0x100

class UNetPeerSocket : public UObject
{
}; // Size: 0x90

class UNetRudp : public UObject
{
    class UNetStunCom* stunCom;                                                       // 0x0028 (size: 0x8)

}; // Size: 0x170

class UNetStunCom : public UObject
{
    class UNetPeerSocket* sock;                                                       // 0x00D8 (size: 0x8)
    TMap<class FString, class FString> remote_ip_pwd;                                 // 0x0100 (size: 0x50)

}; // Size: 0x188

class UNetStunSession : public UObject
{
    class UNetStunCom* stunCom;                                                       // 0x0028 (size: 0x8)

}; // Size: 0xD0

class UNetWatching : public UObject
{
    FNetWatchingOnWatchingEvent OnWatchingEvent;                                      // 0x0300 (size: 0x10)
    void OnWatchingEvent(FNetWatchingEvent Event);
    FNetWatchingOnWatchingChatEvent OnWatchingChatEvent;                              // 0x0310 (size: 0x10)
    void OnWatchingChatEvent(FNetWatchingChatEvent Event);
    FNetWatchingOnErrorEvent OnErrorEvent;                                            // 0x0320 (size: 0x10)
    void OnWatchingErrorEvent(ENetWatchingErrorEventId ErrorCode);

    void StartWatchingData(int32 roomId, FString userId, int32 seqNo);
    void SendChatMsg(FString Message, const TMap<class FString, class FString>& userData);
    void SaveWatchingData(int32 roomId, const TMap<class FString, class FString>& saveData);
    void Initialize(const FNetWatchingConfig& config, bool useWebSocket, bool useSecure);
    FString GetWatchingDataAll(int32 roomId, int32 seqNo);
    FString GetWatchingData(int32 roomId, int32 seqNo, FString Key);
    TArray<int32> GetSequenceNumbers(int32 roomId);
    FString GetChatUserData(FString userId, FString Key);
    void Disconnect();
}; // Size: 0x3A0

#endif
