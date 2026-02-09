enum class ENetLobbyErrorEventId {
    NONE = 0,
    DISCONNECTED = 1,
    JOIN_FAILED = 2,
    STATUS_CHANGE_FAILED = 3,
    LEAVE_FAILED = 4,
    GET_MEMBER_FAILED = 5,
    CHAT_FAILED = 6,
    ENetLobbyErrorEventId_MAX = 7,
};

enum class ENetLobbyEventId {
    INIT = 0,
    JOIN = 1,
    LEAVE = 2,
    UPDATE_MEMBER = 3,
    ENetLobbyEventId_MAX = 4,
};

enum class ENetMatchingErrorEventId {
    NONE = 0,
    DISCONNECTED = 1,
    CREATE = 2,
    SEARCH = 3,
    JOIN = 4,
    LEAVE = 5,
    ENetMatchingErrorEventId_MAX = 6,
};

enum class ENetMatchingRoomEventId {
    INIT = 0,
    CREATE = 1,
    JOIN = 2,
    LEAVE = 3,
    SEARCH = 4,
    UPDATE_ROOM = 5,
    UPDATE_MEMBER = 6,
    ENetMatchingRoomEventId_MAX = 7,
};

enum class ENetSocketCipherMode {
    None = 0,
    ECB = 1,
    CBC = 2,
    ENetSocketCipherMode_MAX = 3,
};

enum class ENetSocketEventID {
    Connected = 0,
    Disconnected = 1,
    Receive = 2,
    ENetSocketEventID_MAX = 3,
};

enum class ENetWatchingErrorEventId {
    NONE = 0,
    DISCONNECTED = 1,
    SAVE_FAILED = 2,
    WATCHING_FAILED = 3,
    CHAT_FAILED = 4,
    ENetWatchingErrorEventId_MAX = 5,
};

enum class ENetWatchingEventId {
    INIT = 0,
    SAVE = 1,
    START = 2,
    UPDATE_DATA = 3,
    ENetWatchingEventId_MAX = 4,
};

