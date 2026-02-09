enum class AntiAliasingType {
    None = 0,
    FXAA = 1,
    TemporalAA = 2,
    MSAA = 3,
    AATypeNum = 4,
    AntiAliasingType_MAX = 5,
};

enum class EBossRushType {
    Invalid = 0,
    SAO_110 = 1,
    ALO_210 = 2,
    GGO_310 = 3,
    OS_400 = 4,
    EBossRushType_MAX = 5,
};

enum class EHitBoxShapeType {
    Sphere = 0,
    Capsule = 1,
    Box = 2,
    Cylinder = 3,
    Ray = 4,
    None = 5,
    EHitBoxShapeType_MAX = 6,
};

enum class ERotationHold {
    Yaw = 0,
    YawPitch = 1,
    Pitch = 2,
    ERotationHold_MAX = 3,
};

enum class ERotationType {
    Yaw = 0,
    Pitch = 1,
    YawPitch = 2,
    ERotationType_MAX = 3,
};

enum class ESG3DEnemyStatusType {
    NonLevel = 0,
    Level = 1,
    Rank = 2,
    RankLong = 3,
    ESG3DEnemyStatusType_MAX = 4,
};

enum class ESGAIPlayerSkillSelectableSlot {
    Skill0 = 0,
    Skill1 = 1,
    Skill2 = 2,
    SpecialArts = 3,
    UniqueAbility = 4,
    Num = 5,
    ESGAIPlayerSkillSelectableSlot_MAX = 6,
};

enum class ESGAIPlayerSkillType {
    AttackSkill = 0,
    TauntSkill = 1,
    HealSkill = 2,
    BuffSkill = 3,
    Special = 4,
    Num = 5,
    ESGAIPlayerSkillType_MAX = 6,
};

enum class ESGAISkillActionAttribute {
    Ground = 0,
    Air = 1,
    Unspecified = 2,
    ESGAISkillActionAttribute_MAX = 3,
};

enum class ESGAISkillSelectableAngryType {
    Both = 0,
    Standard = 1,
    Angry = 2,
    ESGAISkillSelectableAngryType_MAX = 3,
};

enum class ESGAISkillSelectableConditions {
    Ground = 0,
    Hovering = 1,
    Flying = 2,
    ESGAISkillSelectableConditions_MAX = 3,
};

enum class ESGAITargetDirectionType {
    Front = 0,
    Back = 1,
    Left = 2,
    Right = 3,
    Unknown = 4,
    ESGAITargetDirectionType_MAX = 5,
};

enum class ESGAITargetDistanceType {
    Long = 0,
    Midium = 1,
    Short = 2,
    Close = 3,
    Unknown = 4,
    ESGAITargetDistanceType_MAX = 5,
};

enum class ESGAITargetingActorScoringType {
    HeroPoint = 0,
    LongDistance = 1,
    SurvivalTime = 2,
    Health = 3,
    NearDistance = 4,
    NPC = 5,
    None = 6,
    ESGAITargetingActorScoringType_MAX = 7,
};

enum class ESGAITargettingSortType {
    None = 0,
    Nearest = 1,
    Farthest = 2,
    Health = 3,
    SurvivalTime = 4,
    HeroPoint = 5,
    Hate = 6,
    Num = 7,
    ESGAITargettingSortType_MAX = 8,
};

enum class ESGANBackgroundDecalEmitOwnerType {
    Actor = 0,
    Weapon = 1,
    Num = 2,
    ESGANBackgroundDecalEmitOwnerType_MAX = 3,
};

enum class ESGANDangerDecalCommand {
    Create = 0,
    Cancel = 1,
    CancelAll = 2,
    ESGANDangerDecalCommand_MAX = 3,
};

enum class ESGANSActionHomingRotationYawRotationAlgorithmType {
    Default = 0,
    ForwardAndBehind = 1,
    ESGANSActionHomingRotationYawRotationAlgorithmType_MAX = 2,
};

enum class ESGANSHealthRecoveryRecoveryType {
    Percentage = 0,
    Fixed = 1,
    ESGANSHealthRecoveryRecoveryType_MAX = 2,
};

enum class ESGANSPlaySequenceCameraOriginCoordinateType {
    None = 0,
    Owner = 1,
    World = 2,
    Unit = 3,
    Num = 4,
    ESGANSPlaySequenceCameraOriginCoordinateType_MAX = 5,
};

enum class ESGANVfxTargetChara {
    Owner = 0,
    NearEnemy = 1,
    Num = 2,
    ESGANVfxTargetChara_MAX = 3,
};

enum class ESGAchievement {
    None = 0,
    Platinum = 1,
    OnlineUnlock = 2,
    Chapter1 = 3,
    Chapter2 = 4,
    Chapter3 = 5,
    Chapter4 = 6,
    Chapter5 = 7,
    StoryRankSHalf = 8,
    StoryRankSAll = 9,
    SecretEnding = 10,
    AllCharacterUnlock = 11,
    CharacterRank = 12,
    CharacterRank001 = 13,
    CharacterRank002 = 14,
    CharacterRank003 = 15,
    CharacterRank004 = 16,
    CharacterRank005 = 17,
    CharacterRank006 = 18,
    CharacterRank007 = 19,
    CharacterRank008 = 20,
    CharacterRank009 = 21,
    CharacterRank010 = 22,
    CharacterRank011 = 23,
    CharacterRank012 = 24,
    CharacterRank013 = 25,
    CharacterRank014 = 26,
    CharacterRank015 = 27,
    CharacterRank016 = 28,
    CharacterRank017 = 29,
    CharacterRank018 = 30,
    CharacterRank019 = 31,
    CharacterRank020 = 32,
    CharacterRank021 = 33,
    PlayerRank = 34,
    PlayerRank2 = 35,
    PlayerRank3 = 36,
    Mvp = 37,
    Mvp2 = 38,
    FreeQuest = 39,
    CoopQuest = 40,
    BossRaid = 41,
    EquipUpgrade = 42,
    EquipUpgradeMax = 43,
    MemoryVisual = 44,
    Loadout = 45,
    Legendary = 46,
    TotalDamage = 47,
    BossRaid2 = 48,
    LastAttack = 49,
    AwakeningLevel = 50,
    SwitchChain = 51,
    SynchroCounter = 52,
    Max = 53,
};

enum class ESGActionAssistAttackShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Cylinder = 3,
    ESGActionAssistAttackShape_MAX = 4,
};

enum class ESGActionAttackIntermediateCollision {
    None = 0,
    Base120fps = 1,
    Base60fps = 2,
    ESGActionAttackIntermediateCollision_MAX = 3,
};

enum class ESGActionAttackShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Cylinder = 3,
    ESGActionAttackShape_MAX = 4,
};

enum class ESGActionMoveExtraType {
    Flag = 0,
    RoleLink = 1,
    Num = 2,
    ESGActionMoveExtraType_MAX = 3,
};

enum class ESGActionProjectileIDType {
    Key = 0,
    Asset = 1,
    UniqueAbility = 2,
    EnhanceOfDeath = 3,
    EnhanceOfDeathFullBurst = 4,
    SummonGuardian = 5,
    ElementFusion = 6,
    ESGActionProjectileIDType_MAX = 7,
};

enum class ESGActionProjectileShotNodeAxisType {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
    ESGActionProjectileShotNodeAxisType_MAX = 4,
};

enum class ESGActionProjectileShotNodeAxisTypeC {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
    ESGActionProjectileShotNodeAxisTypeC_MAX = 4,
};

enum class ESGActionProjectileShotSpawnTarget {
    Node = 0,
    WeaponNode = 1,
    Nearest = 2,
    LockOn = 3,
    CurrentAITarget = 4,
    AttackHitActor = 5,
    TipOfTargetSavedLocationDirection = 6,
    TargetSavedLocation = 7,
    ESGActionProjectileShotSpawnTarget_MAX = 8,
};

enum class ESGActionProjectileShotTargetDirection {
    Actor = 0,
    Aim = 1,
    Node = 2,
    Base = 3,
    NodeLocationOffsetRotation = 4,
    AimAndCollideRadius = 5,
    CamLockTarget = 6,
    CamLockTargetOwner = 7,
    Owner = 8,
    OwnerAngleCamLock = 9,
    CurrentAITarget = 10,
    LinkTarget = 11,
    TargetSavedLocation = 12,
    HomingTargetLocation = 13,
    ESGActionProjectileShotTargetDirection_MAX = 14,
};

enum class ESGActionProjectileShotTargetDirectionC {
    Actor = 0,
    Aim = 1,
    Node = 2,
    Base = 3,
    NodeLocationOffsetRotation = 4,
    AimAndCollideRadius = 5,
    CamLockTarget = 6,
    Owner = 7,
    ESGActionProjectileShotTargetDirectionC_MAX = 8,
};

enum class ESGAddStatusAilmentOption {
    Probability = 0,
    Succeed = 1,
    Failed = 2,
    Reject = 3,
    ESGAddStatusAilmentOption_MAX = 4,
};

enum class ESGAdditionalHealTargetType {
    SameParty = 0,
    EnemyType_Enemy = 1,
    EnemyType_MiddleBoss = 2,
    Invalid = 3,
    Num = 4,
    ESGAdditionalHealTargetType_MAX = 5,
};

enum class ESGAddonStrengthCategory {
    None = 0,
    Boost_Attack = 1,
    Boost_Attribute_Damage = 2,
    Boost_WeakPart_Damage = 3,
    Boost_Critical_Damage = 4,
    Boost_Critical_Hit_Probability = 5,
    Boost_Guard_Damage_Cut_Rate = 6,
    Boost_Max_HP = 7,
    Boost_Move_Speed = 8,
    Boost_Skill_Cool_Time_Recovery = 9,
    Boost_SpecialArts_Cool_Time_Recovery = 10,
    Boost_Flying_Gauge_Recovery = 11,
    Heal_Regeneration_HP = 12,
    Special_Resurrection = 13,
    Special_Prevents_Status_Ailment = 14,
    Max = 15,
};

enum class ESGAdjustBlendStateOnDemo {
    None = 0,
    AdjustBlending = 1,
    NoAdjustBlending = 2,
    BlendComp = 3,
    Num = 4,
    ESGAdjustBlendStateOnDemo_MAX = 5,
};

enum class ESGAgonesTransitionStatus {
    None = 0,
    WaitBattleMapTransition = 1,
    TransitionedBattleMap = 2,
    UserConnected = 3,
    WaitBattleEnd = 4,
    End = 5,
    ESGAgonesTransitionStatus_MAX = 6,
};

enum class ESGAisacCrossFadeState {
    None = 0,
    Ready = 1,
    CrossFade = 2,
    Done = 3,
    Num = 4,
    ESGAisacCrossFadeState_MAX = 5,
};

enum class ESGAnimNotifyUtilityPartsBreakCheckType {
    Undestructed = 0,
    Destruction = 1,
    ESGAnimNotifyUtilityPartsBreakCheckType_MAX = 2,
};

enum class ESGAnnounceAgentMode {
    Start = 0,
    Fail = 1,
    Completion = 2,
    GateOpened = 3,
    Mvp = 4,
    FightEnemy = 5,
    Area = 6,
    DoorOpened = 7,
    AnyImage = 8,
    MissionOutsideArea = 9,
    IrregularArea = 10,
    MissionAccepted = 11,
    MissionClear = 12,
    MissionWithdrawal = 13,
    MissionFailed = 14,
    QuestObjective = 15,
    ObjectiveUpdated = 16,
    TopPlayerMissionClear = 17,
    LastAttackMissionClear = 18,
    BonusMissionClear = 19,
    WaveStart = 20,
    WaveClear = 21,
    BossAppeared = 22,
    QuestFinished = 23,
    TresureOpened = 24,
    DestroyedBoss = 25,
    Num = 26,
    Unknown = 27,
    MissionHead = 11,
    ESGAnnounceAgentMode_MAX = 28,
};

enum class ESGArchiveBattleRecord {
    SumQuestPlayTime = 0,
    SumPlayCnt = 1,
    SumMVPCnt = 2,
    MVPRate = 3,
    SumSRankCnt = 4,
    SumTotalDamageSRankCnt = 5,
    TotalDamageSRankRatio = 6,
    SumTotalRecoverSRantCnt = 7,
    TotalRecoverSRantRatio = 8,
    SumDefeatEnemySRankCnt = 9,
    DefeatEnemySRankRatio = 10,
    SumDownSRankCnt = 11,
    DownSRankRatio = 12,
    SumRevivePlayerSRankCnt = 13,
    RevivePlayerSRankRatio = 14,
    AvgToDamageAmount = 15,
    MaxToDamageAmount = 16,
    AvgRecoverAmount = 17,
    MaxRecoverAmount = 18,
    SumDefeatEnemyCnt = 19,
    AvgDefeatEnemyCnt = 20,
    MaxDefeatEnemyCnt = 21,
    WinRatio = 22,
    KillRatio = 23,
    SumKills = 24,
    AvgKills = 25,
    HighestKills = 26,
    SumRevivePlayerCnt = 27,
    AvgRivivePlayerCnt = 28,
    MaxRivivePlayerCnt = 29,
    SumAppearChainFinish = 30,
    AvgChainFinishRatio = 31,
    MaxChainUseCnt = 32,
    SumSuccessRoleCnt = 33,
    AvgSuccessRoleRatio = 34,
    SumDestroyPartsCnt = 35,
    SumEquipGetCnt = 36,
    SumColGetAmount = 37,
    SumQuestSRankCnt = 38,
    RatioQuestSRankCnt = 39,
    SumLaskAttackCnt = 40,
    PlayScore = 41,
    Num = 42,
    ESGArchiveBattleRecord_MAX = 43,
};

enum class ESGArchiveBattleRecordCondition {
    SelectMode = 0,
    SelectSeason = 1,
    SelectChara = 2,
    Num = 3,
    ESGArchiveBattleRecordCondition_MAX = 4,
};

enum class ESGArchiveBattleRecordCursor {
    Mode = 0,
    Season = 1,
    Chara = 2,
    CharaPlayRate = 3,
    BattleRecord = 4,
    Condition = 5,
    Num = 6,
    ESGArchiveBattleRecordCursor_MAX = 7,
};

enum class ESGArchiveBattleRecordFocusTarget {
    Condition = 0,
    CharaPlayRate = 1,
    BattleRecord = 2,
    ConditionList = 3,
    Num = 4,
    ESGArchiveBattleRecordFocusTarget_MAX = 5,
};

enum class ESGArchiveBattleRecordGameMode {
    All = 0,
    Story = 1,
    FreeBattle = 2,
    CoopBattle = 3,
    BossRaidBattle = 4,
    ChallengeTower = 5,
    BossRush = 6,
    Celebration = 7,
    Num = 8,
    ESGArchiveBattleRecordGameMode_MAX = 9,
};

enum class ESGArchiveBattleRecordSeason {
    All = 0,
    RecentPlay = 1,
    Num = 2,
    ESGArchiveBattleRecordSeason_MAX = 3,
};

enum class ESGArchiveBattleRecordValueType {
    Count = 0,
    Amount = 1,
    Num = 2,
    Percent = 3,
    Time = 4,
    Col = 5,
    ESGArchiveBattleRecordValueType_MAX = 6,
};

enum class ESGArchiveCategory {
    GamePlayReword = 0,
    Help = 1,
    Event = 2,
    HomeTalk = 3,
    HistoryOfSAOGame = 4,
    Num = 5,
    ESGArchiveCategory_MAX = 6,
};

enum class ESGArchiveDisplayCondition {
    Conditionless = 0,
    Tutorial = 1,
    Character = 2,
    NUM = 3,
    ESGArchiveDisplayCondition_MAX = 4,
};

enum class ESGArchiveHistoryCategory {
    Scenario = 0,
    Memory = 1,
    Card1 = 2,
    Card2 = 3,
    Card3 = 4,
    Epilogue = 5,
    ESGArchiveHistoryCategory_MAX = 6,
};

enum class ESGArchiveHistoryOfGameCategory {
    Event = 0,
    Num = 1,
    ESGArchiveHistoryOfGameCategory_MAX = 2,
};

enum class ESGArchiveHistoryOfGameCursor {
    GameList = 0,
    CategoryList = 1,
    HistoryEvent = 2,
    HistoryEventDialog = 3,
    Gallery = 4,
    PlayGallery = 5,
    Num = 6,
    ESGArchiveHistoryOfGameCursor_MAX = 7,
};

enum class ESGArchiveHistoryOfGameTitle {
    SAOIF = 0,
    SAOHF = 1,
    SAOLS = 2,
    SAOHR = 3,
    SAOFB = 4,
    SAOAL = 5,
    SAODE = 6,
    SAOLR = 7,
    Num = 8,
    ESGArchiveHistoryOfGameTitle_MAX = 9,
};

enum class ESGArchiveHomeEventCursor {
    CharaList = 0,
    HomeEventList = 1,
    Num = 2,
    ESGArchiveHomeEventCursor_MAX = 3,
};

enum class ESGArchiveMode {
    GamePlayReword = 0,
    Help = 1,
    Event = 2,
    HomeTalk = 3,
    HistoryOfSAOGame = 4,
    Num = 5,
    ESGArchiveMode_MAX = 6,
};

enum class ESGAssistActionBranchCameraLockRule {
    None = 0,
    CamLock = 1,
    ESGAssistActionBranchCameraLockRule_MAX = 2,
};

enum class ESGAssistActionBranchStateRule {
    None = 0,
    Strengthened = 1,
    ESGAssistActionBranchStateRule_MAX = 2,
};

enum class ESGAssistRotationType {
    Yaw = 0,
    Pitch = 1,
    YawPitch = 2,
    ESGAssistRotationType_MAX = 3,
};

enum class ESGAssistSendTargetInfo {
    CamLock = 0,
    Aim = 1,
    CamLockAndAim = 2,
    ESGAssistSendTargetInfo_MAX = 3,
};

enum class ESGAssistSetLocationType {
    Serever = 0,
    Client = 1,
    ESGAssistSetLocationType_MAX = 2,
};

enum class ESGAttackerCategory {
    Character = 0,
    Other = 1,
    ESGAttackerCategory_MAX = 2,
};

enum class ESGBattleNPCCharacterProc {
    INVALID = 0,
    None = 1,
    Load = 2,
    WaitMissionStart = 3,
    Wait = 4,
    Walk = 5,
    Turn = 6,
    Damage = 7,
    Goal = 8,
    Dead = 9,
    Num = 10,
    ESGBattleNPCCharacterProc_MAX = 11,
};

enum class ESGBattlePassMode {
    BattlePass = 0,
    Challenge = 1,
    BattlePassInfomation = 2,
    BattlePassRewardInfomation = 3,
    BattlePassBuyLevel = 4,
    ESGBattlePassMode_MAX = 5,
};

enum class ESGBattlePassRewardItemType {
    None = 0,
    Col = 1,
    WeaponSkin = 2,
    Cloth = 3,
    Decoration = 4,
    Emote = 5,
    Stamp = 6,
    CardPose = 7,
    CardBG = 8,
    CardFrame = 9,
    Material = 10,
    Item = 11,
    SAOCoin = 12,
    MemoryCrystal = 13,
    CardIllustration = 14,
    CharacterRankUpItem = 16,
    Weapon = 30,
    Accessory = 31,
    Ticket = 90,
    ESGBattlePassRewardItemType_MAX = 91,
};

enum class ESGBattleProgressNoticeType {
    Begin = 0,
    Success = 1,
    Failure = 2,
    ESGBattleProgressNoticeType_MAX = 3,
};

enum class ESGBattleRecordPeriodType {
    All = 0,
    MostRecentPlay50 = 1,
    Num = 2,
    ESGBattleRecordPeriodType_MAX = 3,
};

enum class ESGBattleResultRecentlyPlayerMode {
    RecentlyPlayer = 0,
    PlayerCard = 1,
    Num = 2,
    ESGBattleResultRecentlyPlayerMode_MAX = 3,
};

enum class ESGBattleStatsScoreType {
    Damage = 0,
    MaxDamage = 1,
    Healing = 2,
    Kill = 3,
    Dead = 4,
    Resurrect = 5,
    Num = 6,
    ESGBattleStatsScoreType_MAX = 7,
};

enum class ESGBattleTargetType {
    None = 0,
    Count = 1,
    Timer = 2,
    NotTimer = 3,
    ESGBattleTargetType_MAX = 4,
};

enum class ESGBattleType {
    None = 0,
    SingleRaidBossBattle = 1,
    Coop = 2,
    CoopRaidBossBattle = 3,
    SingleFieldBattle = 4,
    CoopFieldBattle = 5,
    ESGBattleType_MAX = 6,
};

enum class ESGBattleVoiceTargetType {
    None = 0,
    Self = 1,
    PlatoonMember = 2,
    ESGBattleVoiceTargetType_MAX = 3,
};

enum class ESGBattlepassThumbnailType {
    None = -1,
    Small = 0,
    Image_01 = 1,
    Image_02 = 2,
    Image_03 = 3,
    Num = 4,
    ESGBattlepassThumbnailType_MAX = 5,
};

enum class ESGBeamExtendDirection {
    Forward = 0,
    Backward = 1,
    Both = 2,
    ESGBeamExtendDirection_MAX = 3,
};

enum class ESGBeamShape {
    Capsule = 0,
    Box = 1,
    Cylinder = 2,
    ESGBeamShape_MAX = 3,
};

enum class ESGBelligerentEnemyType {
    None = 0,
    Enemy = 1,
    NamedEnemy = 2,
    ESGBelligerentEnemyType_MAX = 3,
};

enum class ESGBgmControlTiming {
    None = 0,
    BeginBattle = 1,
    EndBattle = 2,
    JoinArea = 3,
    OccupationTower0 = 4,
    OccupationTower1 = 5,
    OccupationTower2 = 6,
    OccupationTower3 = 7,
    OccupationTower4 = 8,
    OccupationTower5 = 9,
    BreakWall = 10,
    ESGBgmControlTiming_MAX = 11,
};

enum class ESGBgmControlType {
    None = 0,
    Play = 1,
    Stop = 2,
    AisacBGMFade = 3,
    ESGBgmControlType_MAX = 4,
};

enum class ESGBossRushAreaType {
    None = 0,
    SAO_field01_001 = 1,
    SAO_field01_002 = 2,
    SAO_field02_001 = 3,
    SAO_field02_002 = 4,
    ALO_field02_001 = 5,
    GGO_field02_001 = 6,
    GGO_field02_002 = 7,
    OS_field02_001 = 8,
    OS_field03_001 = 9,
    ESGBossRushAreaType_MAX = 10,
};

enum class ESGBuffTargetType {
    Owner = 0,
    AITeam = 1,
    ESGBuffTargetType_MAX = 2,
};

enum class ESGChallengeProcessType {
    None = 0,
    PlayCharacter = 1,
    PlayRule = 2,
    GetCol = 3,
    GetEquipItem = 4,
    Damage = 5,
    KillEnemy = 6,
    FlyKillEnemy = 7,
    QuestHeal = 8,
    QuestCombo = 9,
    QuestDown = 10,
    QuestRevival = 11,
    SwitchChain = 12,
    RoleCombination = 13,
    UseUltimateSkill = 14,
    GetResultRank_A = 15,
    GetResultRank_S = 16,
    GetMVP = 17,
    HeadShot = 18,
    TreasureBox = 19,
    DamageCount = 20,
    QuestClear = 21,
    QuestDamage = 22,
    QuestKillEnemy = 23,
    Down = 24,
    SupportBuff = 25,
    Taunt = 26,
    EquipmentAddon = 27,
    QuickMatch = 28,
    QuestJustDodgeGuard = 29,
    JustDodgeGuard = 30,
    ESGChallengeProcessType_MAX = 31,
};

enum class ESGChallengeTowerConditionType {
    None = 0,
    Defeat_SpecifiedNumber = 1,
    ESGChallengeTowerConditionType_MAX = 2,
};

enum class ESGChallengeType {
    Daily = 0,
    Weekly_1 = 1,
    Weekly_2 = 2,
    Weekly_3 = 3,
    Weekly_4 = 4,
    Weekly_5 = 5,
    Weekly_6 = 6,
    Weekly_7 = 7,
    Weekly_8 = 8,
    Weekly_9 = 9,
    Weekly_10 = 10,
    Weekly_11 = 11,
    Weekly_12 = 12,
    Weekly_13 = 13,
    Weekly_14 = 14,
    ESGChallengeType_MAX = 15,
};

enum class ESGChangeMatchingServerRegionStatus {
    None = 0,
    Wait = 1,
    Success = 2,
    Error = 3,
    ESGChangeMatchingServerRegionStatus_MAX = 4,
};

enum class ESGCharaRole {
    Fighter = 0,
    Ranger = 1,
    Rogue = 2,
    Tank = 3,
    Support = 4,
    Mage = 5,
    Num = 6,
    None = 7,
    ESGCharaRole_MAX = 8,
};

enum class ESGCharacterBuildCategory {
    General = 0,
    Num = 1,
    ESGCharacterBuildCategory_MAX = 2,
};

enum class ESGCharacterBuildPerkSlot {
    Slot1 = 0,
    Slot2 = 1,
    Slot3 = 2,
    Slot4 = 3,
    Slot5 = 4,
    Slot6 = 5,
    Slot7 = 6,
    Slot8 = 7,
    Num = 8,
    GeneralNum = 8,
    ESGCharacterBuildPerkSlot_MAX = 9,
};

enum class ESGCharacterControlType {
    Normal = 0,
    Flight = 1,
    Range = 2,
    ESGCharacterControlType_MAX = 3,
};

enum class ESGCharacterCustomizeEmoteMode {
    Root = 0,
    EmoteList = 1,
    ESGCharacterCustomizeEmoteMode_MAX = 2,
};

enum class ESGCharacterCustomizeEquipCursor {
    Weapon = 0,
    Ornament1 = 1,
    Ornament2 = 2,
    Ornament3 = 3,
    Talisman = 4,
    PassiveSkill1 = 5,
    PassiveSkill2 = 6,
    WeaponSkin = 7,
    Clothes = 8,
    Accessory1 = 9,
    Accessory2 = 10,
    Num = 11,
    ESGCharacterCustomizeEquipCursor_MAX = 12,
};

enum class ESGCharacterCustomizeEquipElement {
    None = 0,
    Fire = 1,
    Water = 2,
    Thunder = 3,
    Wind = 4,
    Light = 5,
    Dark = 6,
    Num = 7,
    ESGCharacterCustomizeEquipElement_MAX = 8,
};

enum class ESGCharacterCustomizeEquipLoadoutState {
    Empty = 0,
    Register = 1,
    Error = 2,
    ESGCharacterCustomizeEquipLoadoutState_MAX = 3,
};

enum class ESGCharacterCustomizeEquipMode {
    Unknown = 0,
    DuringTransition = 1,
    Root = 2,
    Weapon = 3,
    WeaponSkin = 4,
    Ornament = 5,
    PassiveSkill = 6,
    Clothes = 7,
    Accessory = 8,
    Loadout = 9,
    Strengthen = 10,
    Decomposition = 11,
    DetailedStatus = 12,
    EffectSphere = 13,
    SpecialEffectReplacement = 14,
    EquipRankUp = 15,
    Talisman = 16,
    TalismanAgainLottery = 17,
    Num = 18,
    ESGCharacterCustomizeEquipMode_MAX = 19,
};

enum class ESGCharacterCustomizeEquipOpenRequest {
    SubMenu = 0,
    Sort = 1,
    ESGCharacterCustomizeEquipOpenRequest_MAX = 2,
};

enum class ESGCharacterCustomizeEquipSort {
    Get_Asc = 0,
    Get_Desc = 1,
    Name_Asc = 2,
    Name_Desc = 3,
    Rarity_Asc = 4,
    Rarity_Desc = 5,
    Rank_Asc = 6,
    Rank_Desc = 7,
    Favorite = 8,
    MainEffect_Asc = 9,
    MainEffect_Desc = 10,
    Num = 11,
    ESGCharacterCustomizeEquipSort_MAX = 12,
};

enum class ESGCharacterCustomizeMode {
    Equip = 0,
    Skin = 1,
    Stamp = 2,
    Emote = 3,
    Phrase = 4,
    Num = 5,
    ESGCharacterCustomizeMode_MAX = 6,
};

enum class ESGCharacterCustomizeNonWeaponSort {
    Get_Asc = 0,
    Get_Desc = 1,
    Name_Asc = 2,
    Name_Desc = 3,
    Num = 4,
    ESGCharacterCustomizeNonWeaponSort_MAX = 5,
};

enum class ESGCharacterCustomizeSkinCursor {
    WeaponSkin = 0,
    Clothes = 1,
    Accessory1 = 2,
    Accessory2 = 3,
    Num = 4,
    ESGCharacterCustomizeSkinCursor_MAX = 5,
};

enum class ESGCharacterCustomizeSkinLoadoutState {
    Empty = 0,
    Register = 1,
    Error = 2,
    ESGCharacterCustomizeSkinLoadoutState_MAX = 3,
};

enum class ESGCharacterCustomizeSkinMode {
    Unknown = 0,
    DuringTransition = 1,
    Root = 2,
    WeaponSkin = 3,
    Clothes = 4,
    Accessory = 5,
    Loadout = 6,
    Num = 7,
    ESGCharacterCustomizeSkinMode_MAX = 8,
};

enum class ESGCharacterCustomizeStampLoadoutState {
    Empty = 0,
    Register = 1,
    Error = 2,
    ESGCharacterCustomizeStampLoadoutState_MAX = 3,
};

enum class ESGCharacterCustomizeStampMode {
    Root = 0,
    StampList = 1,
    Loadout = 2,
    ESGCharacterCustomizeStampMode_MAX = 3,
};

enum class ESGCharacterHorizontalPushOriginType {
    Base = 0,
    CapsuleCenter = 1,
    ESGCharacterHorizontalPushOriginType_MAX = 2,
};

enum class ESGCharacterHorizontalPushShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    CharacterMovement = 3,
    ESGCharacterHorizontalPushShape_MAX = 4,
};

enum class ESGCharacterMovementMode {
    None = 0,
    Walking = 1,
    Falling = 2,
    Flying = 3,
    Num = 4,
    ESGCharacterMovementMode_MAX = 5,
};

enum class ESGCharacterPushHitCheckMode {
    Sweep = 0,
    Overlap = 1,
    ESGCharacterPushHitCheckMode_MAX = 2,
};

enum class ESGCharacterPushShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    ESGCharacterPushShape_MAX = 3,
};

enum class ESGCharacterRankUpRewardUnlock {
    None = 0,
    PassiveSkill = 1,
    PlayerCardPose = 2,
    PlayerCardBackground = 3,
    Num = 4,
    ESGCharacterRankUpRewardUnlock_MAX = 5,
};

enum class ESGCharacterReleaseItemCategory {
    None = 0,
    ExtreamBossRaid_1 = 1,
    ExtreamBossRaid_2 = 2,
    ExtreamBossRaid_3 = 3,
    ExtreamBossRaid_4 = 4,
    Max = 5,
};

enum class ESGCharacterRespawnType {
    None = 0,
    Character_Resurrect = 1,
    System_Resurrect = 2,
    ESGCharacterRespawnType_MAX = 3,
};

enum class ESGCharacterRoleCoraborationReplicateVariableFlagBit {
    IsReception = 0,
    IsEnd = 1,
    IsSuccess = 2,
    IsGreatSuccess = 3,
    Num = 4,
    ESGCharacterRoleCoraborationReplicateVariableFlagBit_MAX = 5,
};

enum class ESGCharacterRoleCoraborativeSuccessType {
    None = 0,
    Normal = 1,
    Great = 2,
    Num = 3,
    ESGCharacterRoleCoraborativeSuccessType_MAX = 4,
};

enum class ESGCharacterSetStatus {
    None = 0,
    WaitSpawnMatchingMember = 1,
    WaitOpenCharacterSelect = 2,
    WaitCharacterSelect = 3,
    StartCharacterSelectEnd = 4,
    EndCharacterSelect = 5,
    WaitCustomizeOpen = 6,
    WaitCustomize = 7,
    EndCustomize_RemainTimeZero = 8,
    EndCustomize_ClientDesided = 9,
    WaitPlayerSettingStart = 10,
    StartPlayerSetting = 11,
    Num = 12,
    ESGCharacterSetStatus_MAX = 13,
};

enum class ESGChatLogType {
    None = 0,
    Signal = 1,
    Stamp = 2,
    TemplateChat = 3,
    StatusText = 4,
    ESGChatLogType_MAX = 5,
};

enum class ESGCheckCamLockCommandType {
    OnOff = 0,
    ChangeLeft = 1,
    ChangeRight = 2,
    ChangeUp = 3,
    ChangeDown = 4,
    Num = 5,
    ESGCheckCamLockCommandType_MAX = 6,
};

enum class ESGCheckCollisionDirection {
    Owner = 0,
    Camera = 1,
    Num = 2,
    ESGCheckCollisionDirection_MAX = 3,
};

enum class ESGClientGroupUserStatus {
    None = 0,
    PlayQuest = 1,
    ReturnResult = 2,
    ReturnHome = 3,
    ESGClientGroupUserStatus_MAX = 4,
};

enum class ESGCloneWeaponAttachSide {
    Origin = 0,
    Right = 1,
    Left = 2,
    Num = 3,
    ESGCloneWeaponAttachSide_MAX = 4,
};

enum class ESGCosmosApiKind {
    NONE = -1,
    COMMON = 0,
    TITLE = 1,
    Num = 2,
    ESGCosmosApiKind_MAX = 3,
};

enum class ESGCosmosApiResult {
    Invalid = -1,
    Success = 0,
    Failure = 1,
    Num = 2,
    ESGCosmosApiResult_MAX = 3,
};

enum class ESGCosmosApiRunningStatus {
    None = 0,
    WaitExecute = 1,
    Executing = 2,
    Complete = 3,
    Error = 9,
    Num = 10,
    ESGCosmosApiRunningStatus_MAX = 11,
};

enum class ESGCosmosApiType {
    Invalid = -1,
    GetBattleRecord = 0,
    GetBattleRecordCharaUsageCount = 1,
    BlockGetBlockUserAll = 2,
    BlockAddBlockUser = 3,
    BlockReleaseBlockUser = 4,
    CommonpurchaseV2GetCatalog = 5,
    CommonpurchaseV2StartPurchase = 6,
    CommonpurchaseV2CompletePurchase = 7,
    CommonpurchaseV2CancelPurchase = 8,
    CommonpurchaseV2GetPurchaseStatus = 9,
    CommonpurchaseGetFundSettlementText = 10,
    CommonpurchaseTokusho = 11,
    GameCurrencyGetOwned = 12,
    GameCurrencyGetLimitedOwned = 13,
    DebugChallengeLotteryAgain = 14,
    DebugResetPresentReceipted = 15,
    DebugAddBattlepassXp = 16,
    DebugResetBattlepass = 17,
    DebugRegisterTransferEquip = 18,
    DebugToggleItemGenerationExeNumLimit = 19,
    DebugResetAnniversaryQuest = 20,
    DebugAddItem = 21,
    DebugAddPaidCurrencyFree = 22,
    DebugAddEquip = 23,
    DebugAddSpecialEffectsItem = 24,
    DebugAddAmulet = 25,
    DedicatedServerSavedataReadyRead = 26,
    DedicatedServerQuestStart = 27,
    DedicatedServerQuestSaveResult = 28,
    DedicatedServerQuestSaveResultUser = 29,
    DedicatedServerPenaltyCheckEnd = 30,
    DedicatedServerGetVersion = 31,
    DedicatedServerSysKpi = 32,
    DedicatedServerTssReadList = 33,
    EquipEnhance = 34,
    EquipDisassembly = 35,
    EquipGenerateItem = 36,
    EquipExtractSpecialEffects = 37,
    EquipAddSpecialEffects = 38,
    EquipRankUp = 39,
    OntEquipTransfer = 40,
    DemoEquipTransfer = 41,
    EquipDisassemblySpecialEffectItem = 42,
    FriendGetFriendAll = 43,
    FriendApply = 44,
    FriendApproval = 45,
    FriendRelease = 46,
    FriendSearch = 47,
    FriendGetPlatformFriend = 48,
    GameStart = 49,
    GameSaveUserInfo = 50,
    GameHome = 51,
    GameGetVersion = 52,
    ConstantConnect = 53,
    GroupInvite = 54,
    GroupSendStamp = 55,
    GroupSendEmotion = 56,
    GroupReady = 57,
    InventoryGetOwned = 58,
    InventoryGetOwnedSpecialEffectsList = 59,
    InventoryGetOwnedAmuletList = 60,
    ItemGetList = 61,
    ItemUseOwned = 62,
    GetLanguageList = 63,
    LastPlayUserGetLastPlayUser = 64,
    MatchingConnect = 65,
    MatchingGetUserList = 66,
    NewsGetNewsList = 67,
    NewsRead = 68,
    AnnounceGetAnnounceList = 69,
    CheckSwitchOnlineServiceStatus = 70,
    PlayerCardWrite = 71,
    PlayerCardRead = 72,
    GetPresentList = 73,
    GetPresentReceiptedList = 74,
    PresentReceipt = 75,
    QuestGetQuestList = 76,
    GetAnniversaryQuestList = 77,
    AnniversaryQuestResult = 78,
    SinglePlayQuestResult = 79,
    RankingGetList = 80,
    RankingGetByRange = 81,
    RankingGetByUser = 82,
    SavedataUpload = 83,
    SavedataUploadDivide = 84,
    SavedataRead = 85,
    SavedataIsIllegal = 86,
    ScheduleEventGetList = 87,
    BattlePassGetBattlePass = 88,
    BattlepassClientReceivedReward = 89,
    ChallengeGetChallengeList = 90,
    ChallengeChange = 91,
    SerialCodeInput = 92,
    StoreGetCategoryList = 93,
    StoreGetProductList = 94,
    StorePayment = 95,
    SysGetEnvironmentV3 = 96,
    SysKpi = 97,
    SysKpi2198 = 98,
    SysAgreeKpi = 99,
    AmuletGenerateItem = 100,
    AmuletDisassembly = 101,
    AmuletReworking = 102,
    GetServerShutdownMessage = 103,
    TssReadList = 104,
    UserLoginV2 = 105,
    UserAuthV2 = 106,
    UserGetCountry = 107,
    UserGetTrackingNumber = 108,
    ViolationGetList = 109,
    ViolationReport = 110,
    Num = 111,
    ESGCosmosApiType_MAX = 112,
};

enum class ESGCosmosConsumptionType {
    SyntheticItem = 1,
    InheritanceCrystal = 2,
    Num = 3,
    ESGCosmosConsumptionType_MAX = 4,
};

enum class ESGCosmosEquipType {
    None = 0,
    Weapon = 1,
    AccessoryFinger = 2,
    AccessoryArm = 3,
    AccessoryNeck = 4,
    Num = 5,
    ESGCosmosEquipType_MAX = 6,
};

enum class ESGCosmosGroupUserStatus {
    PlayQuest = 0,
    ReturnHome = 1,
    ESGCosmosGroupUserStatus_MAX = 2,
};

enum class ESGCosmosIssuerID {
    Dev = 0,
    Test = 1,
    QA = 8,
    Product = 256,
    Num = 257,
    ESGCosmosIssuerID_MAX = 258,
};

enum class ESGCosmosItemCategory {
    None = 0,
    Item = 1,
    FreeCurrency = 2,
    Equip = 3,
    EffectSphere = 4,
    Talisman = 5,
    Num = 6,
    ESGCosmosItemCategory_MAX = 7,
};

enum class ESGCosmosItemGenerationType {
    None = 0,
    TANK_FIGHTER = 1,
    ROGUE_RANGER = 2,
    MAGE_SUPPORT = 3,
    ACCESSORY = 4,
    Num = 5,
    ESGCosmosItemGenerationType_MAX = 6,
};

enum class ESGCosmosItemManagingType {
    Offline = 0,
    OfflineAndOnline = 1,
    Online = 2,
    Num = 3,
    ESGCosmosItemManagingType_MAX = 4,
};

enum class ESGCosmosItemType {
    None = 0,
    Col = 1,
    WeaponSkin = 2,
    Cloth = 3,
    Decoration = 4,
    Emote = 5,
    Stamp = 6,
    CardPose = 7,
    CardbackGround = 8,
    CardOuterFrame = 9,
    Material = 10,
    ConsumptionItem = 11,
    FreeCurrency = 12,
    MemoryCrystal = 13,
    CardIllust = 14,
    CharacterRankCrystal = 16,
    Character = 17,
    Weapon = 30,
    Ornament = 31,
    Num = 32,
    ESGCosmosItemType_MAX = 33,
};

enum class ESGCosmosLoginStatus {
    None = 0,
    Wait = 1,
    Success_NewUser = 2,
    Success = 3,
    Error = 4,
    Num = 5,
    ESGCosmosLoginStatus_MAX = 6,
};

enum class ESGCosmosMatchingBattleType {
    None = -1,
    FieldBattle = 0,
    RaidBossBattle = 1,
    FreeBattle = 2,
    BossRushBattle = 3,
    CelebrationQuestBattle = 4,
    RouletteMatchingBattle = 5,
    SinglePlayBattle = 6,
    Num = 7,
    ESGCosmosMatchingBattleType_MAX = 8,
};

enum class ESGCosmosMatchingRegion {
    JP = 0,
    DE = 1,
    USC = 2,
    Num = 3,
    ESGCosmosMatchingRegion_MAX = 4,
};

enum class ESGCosmosNewsCategory {
    None = 0,
    Shop = 1,
    Character = 2,
    BattlePass = 3,
    Event = 4,
    Update = 5,
    Maintenance = 6,
    Bug = 7,
    Other_Update = 8,
    Other_Important = 9,
    Num = 10,
    ESGCosmosNewsCategory_MAX = 11,
};

enum class ESGCosmosPenaltyType {
    None = 0,
    GameMaster = 1,
    Disconnect = 2,
    Num = 3,
    ESGCosmosPenaltyType_MAX = 4,
};

enum class ESGCosmosPlatform {
    Invalid = -1,
    Steam = 3,
    Switch = 4,
    PS5 = 8,
    XboxSX = 9,
    Num = 10,
    ESGCosmosPlatform_MAX = 11,
};

enum class ESGCosmosQuestUserResultType {
    None = 0,
    Disconnect = 1,
    ExitFromMenu = 2,
    Die = 3,
    Num = 4,
    ESGCosmosQuestUserResultType_MAX = 5,
};

enum class ESGCosmosRegion {
    BNEI = 1,
    BNEE = 2,
    Num = 3,
    ESGCosmosRegion_MAX = 4,
};

enum class ESGCosmosRewardReceivedType {
    NotReceive = 0,
    ServerReceived = 1,
    ClientReceived = 2,
    Num = 3,
    ESGCosmosRewardReceivedType_MAX = 4,
};

enum class ESGCosmosRouletteMatchingType {
    None = -1,
    NotRouletteMatch = 0,
    General = 1,
    Coop = 2,
    BossRaid = 3,
    Num = 4,
    ESGCosmosRouletteMatchingType_MAX = 5,
};

enum class ESGCosmosWebSocketStatus {
    E_Invalid = -1,
    E_OK = 0,
    E_NG = 1,
    E_Maintenance = 2,
    E_PARAM = 1001,
    E_USER = 1002,
    E_ROOM_EXIST = 10001,
    E_ROOM_MEMBER = 10002,
    E_ROOM_OVER = 10003,
    E_GROUP_NOT_EXIST = 12001,
    E_GROUP_MEMBER_OVER = 12002,
    E_GROUP_ENTRY_COMPLETED = 12003,
    E_GROUP_INVITE_COMPLETED = 12004,
    E_GROUP_MEMBER_NOT_EXIST = 12005,
    E_GROUP_DISABLED_RECONNECT_GROUP = 12006,
    E_LOBBY_EXIST = 20001,
    E_LOBBY_MEMBER = 20002,
    E_MAX = 20003,
};

enum class ESGCountDownHudType {
    ReturnHome = 0,
    NextBoss = 1,
    ChangeMap = 2,
    Num = 3,
    ESGCountDownHudType_MAX = 4,
};

enum class ESGCutInEasingType {
    Linear = 0,
    EaseIn = 1,
    EaseOut = 2,
    EaseInOut = 3,
    ESGCutInEasingType_MAX = 4,
};

enum class ESGDamageAttribute {
    None = 0,
    Fire = 1,
    Water = 2,
    Thunder = 3,
    Wind = 4,
    Light = 5,
    Dark = 6,
    Num = 7,
    ESGDamageAttribute_MAX = 8,
};

enum class ESGDamageImpact {
    None = 0,
    Low = 1,
    LowBlend = 2,
    High = 3,
    Blow = 4,
    Down = 5,
    Upper = 6,
    Parry = 7,
    Roar = 8,
    WindPressure = 9,
    LinkChance = 10,
    LinkArtsBlow = 11,
    Num = 12,
    ESGDamageImpact_MAX = 13,
};

enum class ESGDamageReactionAttr {
    FrontFace = 0,
    BackFace = 1,
    Left = 2,
    Right = 3,
    Air = 4,
    Flying = 5,
    Ground = 6,
    DoNotAcceptWhileDown = 7,
    ActionState = 8,
    ActionId = 9,
    HpRate = 10,
    DamageOption = 11,
    UniqueReactionInspectionUnit = 12,
    Num = 13,
    ESGDamageReactionAttr_MAX = 14,
};

enum class ESGDamageReactionBranchActionIdAttr {
    Ground = 0,
    Air = 1,
    Flying = 2,
    Num = 3,
    ESGDamageReactionBranchActionIdAttr_MAX = 4,
};

enum class ESGDemoKind {
    None = 0,
    DEMO_Talk = 1,
    DEMO_RTD = 2,
    DEMO_HomeNetwork = 3,
    Num = 4,
    ESGDemoKind_MAX = 5,
};

enum class ESGDifficultyLevelType {
    None = 0,
    Easy = 1,
    Normal = 2,
    Hard = 3,
    VeryHard = 4,
    Extreme = 5,
    Tier1 = 2,
    Tier2 = 3,
    Tier3 = 4,
    Tier4 = 5,
    Tier5 = 6,
    Tier6 = 7,
    Tier_99 = 99,
    ESGDifficultyLevelType_MAX = 100,
};

enum class ESGDisableChangeControllerType {
    HideUI = 0,
    ChangeCamera = 1,
    Num = 2,
    ESGDisableChangeControllerType_MAX = 3,
};

enum class ESGDisplaySubType {
    None = 0,
    EnhanceCharacterRankCrystal = 1,
    EnhanceCharacterRankPiece = 2,
    ENUM_MAX = 3,
    ESGDisplaySubType_MAX = 4,
};

enum class ESGDisplayType {
    None = 0,
    GenerateItem = 1,
    DismantledEffectSphere = 2,
    GenerateTalisman = 3,
    EnhanceCharacterRank = 4,
    ENUM_MAX = 5,
    ESGDisplayType_MAX = 6,
};

enum class ESGDlc {
    None = 0,
    DLC1 = 1,
    DLC2 = 2,
    DLC3 = 3,
    DLC4 = 4,
    DLC5 = 5,
    DLC6 = 6,
    DLC7 = 7,
    DLC8 = 8,
    DLC9 = 9,
    Num = 10,
    ESGDlc_MAX = 11,
};

enum class ESGDropItemState {
    None = 0,
    Sprinkle = 1,
    Inhale = 2,
    ESGDropItemState_MAX = 3,
};

enum class ESGDropOwnerType {
    None = 0,
    Enemy = 1,
    Treasure = 2,
    Player = 3,
    ESGDropOwnerType_MAX = 4,
};

enum class ESGDropType {
    Fan = 0,
    Circle = 1,
    ESGDropType_MAX = 2,
};

enum class ESGDungeonDoorType {
    None = 0,
    Interact = 1,
    Condition = 2,
    ESGDungeonDoorType_MAX = 3,
};

enum class ESGDungeonFixedRoomType {
    None = 0,
    Begin = 1,
    End = 2,
    Pass = 3,
    Mission = 4,
    Enemy = 5,
    ESGDungeonFixedRoomType_MAX = 6,
};

enum class ESGDungeonLevelLoadStateType {
    None = 0,
    Loading = 1,
    Loaded = 2,
    Showing = 3,
    Shown = 4,
    Completed = 5,
    ESGDungeonLevelLoadStateType_MAX = 6,
};

enum class ESGDungeonObstacleType {
    None = 0,
    Wall = 1,
    Door = 2,
    ESGDungeonObstacleType_MAX = 3,
};

enum class ESGDungeonRoomType {
    None = 0,
    Enemy = 1,
    Trap = 2,
    Treasure = 3,
    MainAccidentMission = 4,
    SubAccidentMission = 5,
    ESGDungeonRoomType_MAX = 6,
};

enum class ESGDungeonRouteType {
    None = 0,
    Main = 1,
    Sub = 2,
    Begin = 3,
    End = 4,
    ESGDungeonRouteType_MAX = 5,
};

enum class ESGEasingType {
    Linear = 0,
    Smoothstep = 1,
    InSine = 2,
    OutSine = 3,
    InOutSine = 4,
    InQuad = 5,
    OutQuad = 6,
    InOutQuad = 7,
    InCubic = 8,
    OutCubic = 9,
    InOutCubic = 10,
    InQuart = 11,
    OutQuart = 12,
    InOutQuart = 13,
    InQuint = 14,
    OutQuint = 15,
    InOutQuint = 16,
    InExpo = 17,
    OutExpo = 18,
    InOutExpo = 19,
    InCirc = 20,
    OutCirc = 21,
    InOutCirc = 22,
    InElastic = 23,
    OutElastic = 24,
    InOutElastic = 25,
    InBack = 26,
    OutBack = 27,
    InOutBack = 28,
    ESGEasingType_MAX = 29,
};

enum class ESGEmoteActionLibraryType {
    Base = 0,
    Additions1 = 1,
    Additions2 = 2,
    Additions3 = 3,
    Additions4 = 4,
    Num = 5,
    ESGEmoteActionLibraryType_MAX = 6,
};

enum class ESGEnemyAIActionConditions {
    None = 0,
    AttackHitted = 1,
    Guarding = 2,
    Num = 3,
    ESGEnemyAIActionConditions_MAX = 4,
};

enum class ESGEnemyAIActionSelectPhase {
    None = 0,
    Wait = 1,
    Action = 2,
    Num = 3,
    ESGEnemyAIActionSelectPhase_MAX = 4,
};

enum class ESGEnemyAISelectedTargetState {
    None = 0,
    Ground = 1,
    Flying = 2,
    Num = 3,
    ESGEnemyAISelectedTargetState_MAX = 4,
};

enum class ESGEnemyAISelectingTargetType {
    None = 0,
    Nearest = 1,
    Farthest = 2,
    Hate = 3,
    Random = 4,
    AICurrentTarget = 5,
    LastAttacker = 6,
    Num = 7,
    ESGEnemyAISelectingTargetType_MAX = 8,
};

enum class ESGEnemyActionArmorType {
    None = 0,
    SuperArmor = 1,
    HyperArmor = 2,
    Num = 3,
    ESGEnemyActionArmorType_MAX = 4,
};

enum class ESGEnemyAngryType {
    None = 0,
    Standard = 1,
    Infinite = 2,
    Num = 3,
    ESGEnemyAngryType_MAX = 4,
};

enum class ESGEnemyExtraType {
    Ground = 0,
    Fly = 1,
    Num = 2,
    ESGEnemyExtraType_MAX = 3,
};

enum class ESGEnemyGimmickMode {
    Attack = 0,
    Heal = 1,
    ESGEnemyGimmickMode_MAX = 2,
};

enum class ESGEnemyLaneType {
    Center = 0,
    Left = 1,
    Right = 2,
    Num = 3,
    ESGEnemyLaneType_MAX = 4,
};

enum class ESGEnemyOwnState {
    None = 0,
    Ground = 1,
    Flying = 2,
    Guarding = 3,
    Num = 4,
    ESGEnemyOwnState_MAX = 5,
};

enum class ESGEnemyRespawnType {
    None = 0,
    Time = 1,
    ESGEnemyRespawnType_MAX = 2,
};

enum class ESGEnemySpawnState {
    None = 0,
    Spawn = 1,
    Spawned = 2,
    ForceDelete = 3,
    Destroy = 4,
    ESGEnemySpawnState_MAX = 5,
};

enum class ESGEnemySpawnType {
    None = 0,
    MissionArea = 1,
    ESGEnemySpawnType_MAX = 2,
};

enum class ESGEnemyType {
    None = 0,
    Monster = 1,
    MiddleBoss = 2,
    RaidBoss = 3,
    FieldBoss = 4,
    Gimmick = 5,
    Num = 6,
    ESGEnemyType_MAX = 7,
};

enum class ESGEnvSound {
    None = 0,
    Forest = 1,
    Grass = 2,
    Lake = 3,
    Cave = 4,
    River = 5,
    WaterFall = 6,
    Dangeon = 7,
    Sky = 8,
    Sky_Lava = 9,
    Lava = 10,
    Lava_Erupting = 11,
    Lava_Flow = 12,
    Lava_Falls = 13,
    Wasterland = 14,
    Desert = 15,
    City = 16,
    EmptySpace = 17,
    ControlRoom = 18,
    Temple = 19,
    Space = 20,
    Poison = 21,
    Amb_Snow_Night = 22,
    Amb_Storm_Low = 23,
    Amb_Storm_Mid = 24,
    Amb_Storm_High = 25,
    Amb_HotSpring = 26,
    Poison_Erupting = 27,
    Poison_Flow = 28,
    Poison_Falls = 29,
    ForestNight = 30,
    Num = 31,
    ESGEnvSound_MAX = 32,
};

enum class ESGEnvSoundFadeState {
    FadeIn = 0,
    FadeOut = 1,
    Complete = 2,
    FadeByDistance = 3,
    Num = 4,
    ESGEnvSoundFadeState_MAX = 5,
};

enum class ESGEnvSoundPlayState {
    Stop = 0,
    Pause = 1,
    Playing = 2,
    FadeOut = 3,
    Num = 4,
    ESGEnvSoundPlayState_MAX = 5,
};

enum class ESGEquipRankUpMode {
    Unknown = 0,
    ItemList = 1,
    EquipMaterialList = 2,
    Num = 3,
    ESGEquipRankUpMode_MAX = 4,
};

enum class ESGEquipSpecialEffectLotCategory {
    Normal = 0,
    Legendary = 1,
    Named = 2,
    ESGEquipSpecialEffectLotCategory_MAX = 3,
};

enum class ESGEquipSpecialEffectLotLevel {
    None = 0,
    LowLevelTruncation = 1,
    Max = 2,
};

enum class ESGEquipSpecialEffectParamCategory {
    None = 0,
    Boost_Attack = 1,
    Boost_Attack_When_HPMax = 2,
    Boost_Attack_Reduce_MaxHP = 3,
    Boost_Melee_Damage = 4,
    Boost_Range_Damage = 5,
    Boost_Skill_Damage = 6,
    Boost_Critical_Damage = 7,
    Boost_Critical_Damage_When_HPMax = 8,
    Boost_Skill_Damage_Consumes_HP = 9,
    Boost_SpecialArts_Damage = 10,
    Boost_Burst_Damage = 11,
    Boost_Weak_Attribute_Damage = 12,
    Boost_Weak_Fire_Damage = 13,
    Boost_Weak_Water_Damage = 14,
    Boost_Weak_Thunder_Damage = 15,
    Boost_Weak_Wind_Damage = 16,
    Boost_Weak_Light_Damage = 17,
    Boost_Weak_Dark_Damage = 18,
    Boost_Weak_Water_And_Light_Damage = 19,
    Boost_WeakPoint_Damage = 20,
    Boost_PoisonAilment_Enemy_Damage = 21,
    Boost_StunAilment_Enemy_Damage = 22,
    Boost_FreezeAilment_Enemy_Damage = 23,
    Boost_CriticalHit_Probability = 24,
    Boost_CriticalHit_Probability_When_HPMax = 25,
    Boost_CriticalHit_Probability_LowRateHP = 26,
    Boost_CriticalHit_Probability_WeakPoint = 27,
    Must_CriticalHit_JustDodge_LittleTime = 28,
    Boost_Guard_Damage_Cut_Rate = 29,
    Boost_Guard_Daamge_Cut_Rate_Reduce_MaxHP = 30,
    Boost_Attribute_Damage_Resist = 31,
    Boost_Fire_Damage_Resist = 32,
    Boost_Water_Damage_Resist = 33,
    Boost_Thunder_Damage_Resist = 34,
    Boost_Wind_Damage_Resist = 35,
    Boost_Light_Damage_Resist = 36,
    Boost_Dark_Damage_Resist = 37,
    Boost_Skill_Heal_Value = 38,
    Boost_HealItem_Heal_Value = 39,
    Boost_Max_HP = 40,
    Boost_Exp = 41,
    Boost_StatusAilment_Probability = 42,
    Add_Poison_Probability_By_Skill = 43,
    Add_Stun_Probability_By_Skill = 44,
    Halve_Poison_Damage = 45,
    Halve_Stun_Time = 46,
    Halve_Blinding_Time = 47,
    Halve_Freeze_Time = 48,
    Halve_Roars_Time = 49,
    Halve_Roars_And_All_Status_Ailment = 50,
    Resist_Poison = 51,
    Resist_Stun = 52,
    Resist_Blinding = 53,
    Resist_Freeze = 54,
    Resist_Roars = 55,
    Resist_Ground_And_Gimmick_Damage = 56,
    Cure_Poison_By_SkillHeal = 57,
    Cure_Stun_By_SkillHeal = 58,
    Boost_UniqueAbilityGauge_Recovery_Speed = 59,
    Boost_Flying_Speed = 60,
    Boost_FlyingGauge_Recovery_Speed = 61,
    Boost_Skill_CoolTime_RechargeSpeed = 62,
    Boost_Skill_CoolTime_RechargeSpeed_MaxHP = 63,
    Boost_Skill_CoolTime_RechargeSpeed_LowRateHP = 64,
    Boost_SpecialArts_CoolTime_RechargeSpeed = 65,
    Extend_StatusBuff_Duration = 66,
    Extend_Dodge_Invincible_Time = 67,
    Extend_Combo_Time = 68,
    SkillRecast_Combo = 69,
    SkillRecast_Probability = 70,
    Heal_CriticalHit = 71,
    Heal_MeleeAttack = 72,
    Heal_GetCol = 73,
    Decrease_Skill_CoolTime_CriticalHit = 74,
    Decrease_Skill_CoolTime_WeakPartHit = 75,
    Decrease_Skill_CoolTime_GuardSuccess = 76,
    Decrease_Skill_CoolTime_ReceiveDamage = 77,
    Decrease_Skill_CoolTime_JustGuard = 78,
    Decrease_SpecialArts_CoolTime_JustGuard_Reduce_MaxHP = 79,
    Drop_HealItem_Probability_When_LastAttack = 80,
    Add_Step_Attack = 81,
    Guard_AllDirection_And_Boost_Guard_Damage_Cut_Rate = 82,
    Add_Heal_Item = 83,
    Change_Heal_Item_Effect_Attack_Buff = 84,
    Resurrect_Additional_Effect = 85,
    Can_Use_ULT_Opening = 86,
    GetAdditionalReward = 87,
    AddAmountIncrease = 88,
    ESGEquipSpecialEffectParamCategory_MAX = 89,
};

enum class ESGEventHitType {
    Player = 0,
    Npc = 1,
    All = 2,
    ESGEventHitType_MAX = 3,
};

enum class ESGEventTriggerType {
    None = 0,
    BossArea = 1,
    Respawn = 2,
    ESGEventTriggerType_MAX = 3,
};

enum class ESGExistType {
    Exist = 0,
    NotExist = 1,
    ESGExistType_MAX = 2,
};

enum class ESGExpBonusType {
    None = 0,
    Player = 1,
    Character = 2,
    Celebration = 4,
    PlayerAndCharacter = 3,
    PlayerAndCharacterAndCelebration = 7,
    ESGExpBonusType_MAX = 8,
};

enum class ESGFacePictureType {
    None = 0,
    PlayerStatus = 1,
    NaviCharacter = 2,
    NaviCharacter_Joy = 3,
    NaviCharacter_Anger = 4,
    NaviCharacter_Sorrow = 5,
    NaviCharacter_Fun = 6,
    NaviCharacter_Unique1 = 7,
    NaviCharacter_Unique2 = 8,
    NaviCharacter_Unique3 = 9,
    NaviCharacter_Unique4 = 10,
    NaviCharacter_Unique5 = 11,
    LinkArts = 12,
    SwitchChain = 13,
    Num = 14,
    ESGFacePictureType_MAX = 15,
};

enum class ESGFacePictureWeapon {
    None = 0,
    Weapon1 = 1,
    Weapon2 = 2,
    ESGFacePictureWeapon_MAX = 3,
};

enum class ESGFieldBattleJoinAfterBattleStartType {
    DefaultPlayerStart = 0,
    NextWarpGimmickLocation = 1,
    NearPlatoonMember = 2,
    ESGFieldBattleJoinAfterBattleStartType_MAX = 3,
};

enum class ESGForceWarpConditionType {
    BossRush_Alrady_Warp_Area2 = 0,
    Invalid = 1,
    ESGForceWarpConditionType_MAX = 2,
};

enum class ESGFreeBattleTreasureStateType {
    None = 0,
    Active = 1,
    Closed = 2,
    Opened = 3,
    RespawnInterval = 4,
    ESGFreeBattleTreasureStateType_MAX = 5,
};

enum class ESGFriendCardInfoType {
    Frame = 0,
    Background = 1,
    Illustration = 2,
    CharaModel1 = 3,
    Pose1 = 4,
    FacialExpression1 = 5,
    LineOfSight1 = 6,
    PositionX1 = 7,
    PositionY1 = 8,
    Scaling1 = 9,
    Reversal1 = 10,
    RotateY1 = 11,
    RotateZ1 = 12,
    EquipWeaopon1 = 13,
    EquipWeaoponSkin1 = 14,
    EquipCloth1 = 15,
    EquipDecoration1_1 = 16,
    EquipDecoration1_2 = 17,
    CharaModel2 = 18,
    Pose2 = 19,
    FacialExpression2 = 20,
    LineOfSight2 = 21,
    PositionX2 = 22,
    PositionY2 = 23,
    Scaling2 = 24,
    Reversal2 = 25,
    RotateY2 = 26,
    RotateZ2 = 27,
    EquipWeaopon2 = 28,
    EquipWeaoponSkin2 = 29,
    EquipCloth2 = 30,
    EquipDecoration2_1 = 31,
    EquipDecoration2_2 = 32,
    SortFrameOrChara = 33,
    SortCharaOrChara = 34,
    Num = 35,
    ESGFriendCardInfoType_MAX = 36,
};

enum class ESGFriendPlayerCardDialog {
    NoEdit = 0,
    ExplainTextureScrollDialog = 1,
    ScrollDialog = 2,
    InItemScrollDialog = 3,
    TextureScrollDialog = 4,
    ConditionScrollDialog = 5,
    SelectDialog = 6,
    DrawOrder = 7,
    PositionAndRotateAndScale = 8,
    ESGFriendPlayerCardDialog_MAX = 9,
};

enum class ESGFriendPlayerCardMode {
    Unknown = 0,
    DuringTransition = 1,
    Check = 2,
    ProfileEdit = 3,
    CardEdit = 4,
    Num = 5,
    ESGFriendPlayerCardMode_MAX = 6,
};

enum class ESGFriendPlayerCardSelectBar {
    Title = 0,
    Chara = 1,
    Tag = 2,
    Frame = 3,
    Background = 4,
    Illustration = 5,
    DrawOrder = 6,
    CharaModel = 7,
    CharaPose = 8,
    CharaFace = 9,
    CharaEdit = 10,
    CharaEquip = 11,
    ESGFriendPlayerCardSelectBar_MAX = 12,
};

enum class ESGFriendProcessType {
    Invalid = -1,
    GetFriendList = 0,
    GetFriendList_Apply = 1,
    GetFriendList_Approval = 2,
    FriendRelease_Apply = 3,
    FriendApproval = 4,
    FriendRelease_Approval = 5,
    FriendRelease = 6,
    GetBlockList = 7,
    AddBlockUser = 8,
    ReleaseBlockUser = 9,
    GetWithPlayPlayer = 10,
    GetPlayerCard = 11,
    ViolationReport = 12,
    FriendApply = 13,
    GroupInviteEntry = 14,
    GroupGetInviteInfo = 15,
    Platform_GetFriend = 16,
    Platform_Invite = 17,
    Platform_Profile = 18,
    Num = 19,
    ESGFriendProcessType_MAX = 20,
};

enum class ESGFriendProfileInfoType {
    Title1 = 0,
    Title2 = 1,
    Title3 = 2,
    CharaName1 = 3,
    CharaName2 = 4,
    Tag1 = 5,
    Tag2 = 6,
    Tag3 = 7,
    Tag4 = 8,
    Num = 9,
    ESGFriendProfileInfoType_MAX = 10,
};

enum class ESGFriendScreenMode {
    PlayerCard = 0,
    FriendList = 1,
    RecentlyPlayer = 2,
    PlatformFriendList = 3,
    SendAndReceive = 4,
    BlockList = 5,
    Num = 6,
    ESGFriendScreenMode_MAX = 7,
};

enum class ESGFriendTagCategory {
    None = 0,
    PlayTime = 1,
    PlayStyle = 2,
    BattleStyle = 3,
    Num = 4,
    ESGFriendTagCategory_MAX = 5,
};

enum class ESGFriendThumbnailType {
    None = -1,
    CosmosUser = 0,
    ESGFriendThumbnailType_MAX = 1,
};

enum class ESGGameEventInteractPromptType {
    Talk = 0,
    Take = 1,
    Exchange = 2,
    Use = 3,
    Push = 4,
    Check = 5,
    Resurrect = 6,
    Purchase = 7,
    Operate = 8,
    Move = 9,
    Enter = 10,
    Leave = 11,
    HighJump = 12,
    Guard = 13,
    SniperReady = 14,
    PrepareAttacks = 15,
    Suspension = 16,
    Decide = 17,
    Cancel = 18,
    Warp = 19,
    ShootingStar = 20,
    ResetHealItem = 21,
    ConsoleMission = 22,
    None = 23,
    Num = 24,
    ESGGameEventInteractPromptType_MAX = 25,
};

enum class ESGGameType {
    Menu = 0,
    Roam = 1,
    Lobby = 2,
    Single = 3,
    Coop = 4,
    None = 5,
    Num = 6,
    ESGGameType_MAX = 7,
};

enum class ESGGenerateItemMenuMode {
    None = 0,
    Tutorial = 1,
    GenerateItem = 2,
    Staging = 3,
    IdentifyReward = 4,
    Reward = 5,
    RewardInfomation = 6,
    Wait = 7,
    ESGGenerateItemMenuMode_MAX = 8,
};

enum class ESGGenerateItemSelectBar {
    TankOrFighterWeapon = 0,
    RogueOrRangerWeapon = 1,
    SupportOrMageWeapon = 2,
    Accessories = 3,
    Talisman = 4,
    ItemList = 5,
    EffectSphereList = 6,
    CharacterRankUp = 7,
    ESGGenerateItemSelectBar_MAX = 8,
};

enum class ESGGimmickFieldFireState {
    None = 0,
    One = 1,
    Two = 2,
    Three = 3,
    Max = 4,
};

enum class ESGGimmickFireType {
    None = 0,
    Small = 1,
    Medium = 2,
    Large = 3,
    ESGGimmickFireType_MAX = 4,
};

enum class ESGGimmickLightningDeviceState {
    None = 0,
    Appearance = 1,
    Wait = 2,
    Charge = 3,
    Attack = 4,
    Break = 5,
    ESGGimmickLightningDeviceState_MAX = 6,
};

enum class ESGGimmickPedestalState {
    Normal = 0,
    HalfBroken = 1,
    AllBroken = 2,
    ESGGimmickPedestalState_MAX = 3,
};

enum class ESGGimmickPracticeDollHealType {
    Full = 0,
    Regene = 1,
    Num = 2,
    ESGGimmickPracticeDollHealType_MAX = 3,
};

enum class ESGGroupMatchingStatus {
    None = 0,
    WaitReady = 1,
    Successful = 2,
    WaitCancel = 3,
    Canceled = 4,
    Complete = 5,
    Error = 6,
    ESGGroupMatchingStatus_MAX = 7,
};

enum class ESGGuardDamageImpact {
    Low = 0,
    High = 1,
    Break = 2,
    Num = 3,
    ESGGuardDamageImpact_MAX = 4,
};

enum class ESGHeroPoint {
    Damage = 0,
    ExpItem = 1,
    Broken = 2,
    Ailment = 3,
    Guard = 4,
    Dodge = 5,
    Heal = 6,
    FriendGuard = 7,
    RecoveryPedestalGimmick = 8,
    Like = 9,
    FastTravelActive = 10,
    HeroicArts = 11,
    Num = 12,
    None = 13,
    ESGHeroPoint_MAX = 14,
};

enum class ESGHomeGameMode {
    SingleStory = 0,
    AddSingle = 1,
    ChallengeTower = 2,
    SingleBattle = 3,
    FreeBattle = 4,
    FieldBattle = 5,
    RaidBossBattle = 6,
    HighLevelFieldBattle = 7,
    HighLevelBossRaid = 8,
    BossRushBattle = 9,
    CelebrationQuestBattle = 10,
    RouletteMatching = 11,
    Num = 12,
    ESGHomeGameMode_MAX = 13,
};

enum class ESGHomeGameModeUI {
    SingleStory = 0,
    AddSingle = 1,
    ChallengeTower = 2,
    SingleBattle = 3,
    FreeBattle = 4,
    MultiBattle = 5,
    HighLevelFieldBattle = 6,
    HighLevelBossRaid = 7,
    BossRushBattle = 8,
    CelebrationQuestBattle = 9,
    Num = 10,
    ESGHomeGameModeUI_MAX = 11,
};

enum class ESGHomeMode {
    Root = 0,
    Character = 1,
    GenerateItem = 2,
    BattlePass = 3,
    Shop = 4,
    HomeCustomize = 5,
    Community = 6,
    Option = 7,
    QuestSelect = 8,
    Friend = 9,
    Archive = 10,
    PresentBox = 11,
    Notice = 12,
    Num = 13,
    ESGHomeMode_MAX = 14,
};

enum class ESGHomeResultType {
    None = 0,
    NoNeedToResultProcess = 1,
    NeedToResultProcess = 2,
    ESGHomeResultType_MAX = 3,
};

enum class ESGHomeRobbyMode {
    Root = 0,
    SelectPlayMode = 1,
    SelectContents = 2,
    ESGHomeRobbyMode_MAX = 3,
};

enum class ESGHomeRootTab {
    Robby = 0,
    Character = 1,
    GenerateItem = 2,
    BattlePass = 3,
    Shop = 4,
    Num = 5,
    ESGHomeRootTab_MAX = 6,
};

enum class ESGHomeTalkEventType {
    HomeTab = 0,
    ItemTab = 1,
    CharacterTab = 2,
    Max = 3,
};

enum class ESGHomingTargetDecideMethod {
    CurrentAITarget = 0,
    General_In_Order_Near = 1,
    UCR020_4_SKL003_HomingDarknessBullet = 2,
    UCR021_1_ACT001_SpherePurge = 3,
    ENEMY007_DarkSpreadBall = 4,
    ENEMY008_TerritoryTheAbyss = 5,
    ENEMY013_DarkMagicBullet = 6,
    ENEMY021_BlindBomb = 7,
    ENEMY506_Missile = 8,
    ENEMY809_50_SearchBeam = 9,
    ENEMY811_HomingMissile = 10,
    ENEMY900_HealBubble = 11,
    BOSS000_AxForcePillar = 12,
    BOSS001_Meteor = 13,
    BOSS002_Missile = 14,
    BOSS004_01_DiffusionTailBeam = 15,
    BOSS005_Missile = 16,
    BOSS008_50_Meteor = 17,
    RBOSS000_TrackingDarkPillar = 18,
    RBOSS001_AquaMissile = 19,
    RBOSS002_Missile = 20,
    RBOSS003_RibShot = 21,
    RBOSS003_01_AEMeteor = 22,
    RBOSS006_RainbowHomingBullet = 23,
    RBOSS007_HomingProjectile = 24,
    Invalid = 25,
    ESGHomingTargetDecideMethod_MAX = 26,
};

enum class ESGHpCategory {
    None = 0,
    Normal = 1,
    Caution = 2,
    Warning = 3,
    Dead = 4,
    Exit = 5,
    ESGHpCategory_MAX = 6,
};

enum class ESGHudDisplayType {
    DispAll = 0,
    HideSkillPallet = 1,
    HideUniqueSkill = 2,
    HideReticle = 4,
    HidePrompt = 8,
    Reserve2 = 16,
    Reserve3 = 32,
    Reserve4 = 64,
    HideAll = 128,
    ESGHudDisplayType_MAX = 129,
};

enum class ESGHudHideType {
    Display = 0,
    Hide_Event = 1,
    Hide_Action = 2,
    Hide_Quest = 4,
    Hide_Option = 8,
    Hide_Spectator = 16,
    Hide_Pause = 32,
    Reserve7 = 64,
    Reserve8 = 128,
    ESGHudHideType_MAX = 129,
};

enum class ESGHudStatusWidgetType {
    None = 0,
    Player = 1,
    Party = 2,
    Friend = 3,
    GuardNpc = 4,
    Enemy = 5,
    Boss = 6,
    ESGHudStatusWidgetType_MAX = 7,
};

enum class ESGHudWheelType {
    Signal = 0,
    Stamp = 1,
    Emote = 2,
    ESGHudWheelType_MAX = 3,
};

enum class ESGInputNavigationPlusPosition {
    None = 0,
    Behind_Main = 1,
    Behind_Sub1 = 2,
    Behind_Sub2 = 3,
    ESGInputNavigationPlusPosition_MAX = 4,
};

enum class ESGInsertedVoiceTiming {
    None = 0,
    BeginBattle = 1,
    RespawnBattleArea = 2,
    LaunchedMeteor = 3,
    RecoveredObject = 4,
    BeginBossAngry = 5,
    ChangeBossPhase1 = 6,
    ChangeBossPhase2 = 7,
    ChangeBossFinalPhase = 8,
    BeginFieldBattle = 9,
    BeginFieldBattleReply = 10,
    EndFieldBattle = 11,
    EndFieldBattleReply = 12,
    EnemyAllKill = 13,
    EnemyAllKillReply = 14,
    SpecificLevelUp = 15,
    SpecificLevelUpReply = 16,
    BeginSpecialArts = 17,
    LinkSpecialArts = 18,
    EndSpecialArts = 19,
    EndSpecialArtsReply = 20,
    OccupationTower = 21,
    OccupationTowerReply = 22,
    BeginEliteEnemy = 23,
    BeginEliteEnemyReply = 24,
    BeginBattery = 25,
    BeginBatteryReply = 26,
    BeginSimultaneousAttack = 27,
    BeginSimultaneousAttackReply = 28,
    Num = 29,
    ESGInsertedVoiceTiming_MAX = 30,
};

enum class ESGInteractAngleCheckType {
    None = 0,
    Actor = 1,
    Forward = 2,
    ESGInteractAngleCheckType_MAX = 3,
};

enum class ESGInteractBaseAngleType {
    None = 0,
    Forward = 1,
    Back = 2,
    Right = 3,
    Left = 4,
    ESGInteractBaseAngleType_MAX = 5,
};

enum class ESGInteractType {
    None = 0,
    Warp = 1,
    DropItem = 2,
    Treasure = 3,
    Console = 4,
    Statue = 5,
    DataCell = 6,
    ESGInteractType_MAX = 7,
};

enum class ESGInventoryMaterial {
    None = 0,
    UpgradeMaterial_1 = 1,
    UpgradeMaterial_2 = 2,
    UpgradeMaterial_3 = 3,
    UpgradeMaterial_4 = 4,
    UpgradeMaterial_5 = 5,
    ESGInventoryMaterial_MAX = 6,
};

enum class ESGItemAcquisitionType {
    None = 0,
    Hit = 1,
    Interact = 2,
    ESGItemAcquisitionType_MAX = 3,
};

enum class ESGItemListMode {
    Weapon = 0,
    Ornament = 1,
    Talisman = 2,
    Num = 3,
    ESGItemListMode_MAX = 4,
};

enum class ESGItemListType {
    NonWeaponStamp = 0,
    NonWeaponEmote = 1,
    ItemListWeapon = 2,
    ItemListOrnament = 3,
    EffectSphereWeapon = 4,
    EffectSphereOrnament1 = 5,
    EffectSphereOrnament2 = 6,
    EffectSphereOrnament3 = 7,
    EffectSphereListWeapon = 8,
    EffectSphereListOrnament = 9,
    ItemListTalisman = 10,
    Num = 11,
    ESGItemListType_MAX = 12,
};

enum class ESGItemRarityFixedType {
    None = 0,
    Fixed = 1,
    OrMore = 2,
    ESGItemRarityFixedType_MAX = 3,
};

enum class ESGItemType {
    None = 0,
    Exp = 1,
    Weapon = 10,
    FixedWeapon = 11,
    Ornament = 20,
    Money = 30,
    UpgradeMaterial = 40,
    UpgradeMaterialZ = 41,
    MemoryCrystal = 50,
    WeaponSkin = 60,
    ClothSkin = 61,
    DecorationSkin = 62,
    PlayerCardIllust = 70,
    PlayerCardBG = 71,
    SpecialEffectsSyntheticItem = 80,
    TalismanMoney = 81,
    Stamp = 90,
    HpRecovery = 100,
    AttackQuartz = 150,
    DefenseQuartz = 160,
    HpQuartz = 170,
    AttackAddon = 200,
    DefenseAddon = 210,
    StatusAddon = 220,
    SpecialAddon = 230,
    EventItem = 240,
    CharacterReleaseItem = 241,
    Preset = 250,
    ESGItemType_MAX = 251,
};

enum class ESGItemVolume {
    None = 0,
    Small = 1,
    Medium = 2,
    Large = 3,
    ExtraLarge = 4,
    ESGItemVolume_MAX = 5,
};

enum class ESGKeyConfigCategory {
    None = 0,
    Move = 1,
    Move_Up = 2,
    Move_Down = 3,
    Move_Left = 4,
    Move_Right = 5,
    Dash = 6,
    Jump = 7,
    Step = 8,
    AttackN = 9,
    AttackH = 10,
    BaseSkill1 = 11,
    BaseSkill2 = 12,
    UniqueSkill = 13,
    LockOn = 14,
    ChangeLockBoss = 15,
    ChangeLockNear = 16,
    SkillPallet = 17,
    ActiveSkill1 = 18,
    ActiveSkill2 = 19,
    ActiveSkill3 = 20,
    Recovery = 21,
    UltimateSkill = 22,
    Interaction = 23,
    Guard = 24,
    ChangeWeapon = 25,
    Reload = 26,
    ADS = 27,
    LinkAction = 28,
    CameraReset = 29,
    Pin = 30,
    Stamp = 31,
    Emote = 32,
    ChangeCharacter = 33,
    ShowMap = 34,
    DecideSkill = 35,
    CancelSkill = 36,
    ESGKeyConfigCategory_MAX = 37,
};

enum class ESGKeyboardUniqueCommandEval {
    Press = 0,
    Release = 1,
    Down = 2,
    Up = 3,
    Repeat = 4,
    ESGKeyboardUniqueCommandEval_MAX = 5,
};

enum class ESGKeyboardUniqueCommandType {
    None = 0,
    GimmickAccess = 1,
    OpenSkillPalette = 2,
    WeaponChange = 3,
    LockOnChangeLeft = 4,
    LockOnChangeRight = 5,
    LockOnChangeBoss = 6,
    LockOnChangeNear = 7,
    BaseSkill1 = 8,
    BaseSkill2 = 9,
    CameraReset = 10,
    BulletTypeUniqueSkill_Left = 11,
    BulletTypeUniqueSkill_Up = 12,
    BulletTypeUniqueSkill_Right = 13,
    BulletTypeUniqueSkill_Bottom = 14,
    DecideSkillPosition = 15,
    CancelSkillPosition = 16,
    ActiveSkill_Left = 17,
    ActiveSkill_Up = 18,
    ActiveSkill_Right = 19,
    ActiveSkill_Bottom = 20,
    UltimateSkill = 21,
    Num = 22,
    ESGKeyboardUniqueCommandType_MAX = 23,
};

enum class ESGKpiRequestReqdyType {
    Ok = 0,
    NoNeedToSend = 1,
    ErrorArgment = 2,
    ErrorOther = 3,
    ESGKpiRequestReqdyType_MAX = 4,
};

enum class ESGLauncherBulletSlotType {
    LeftSlot = 0,
    UpSlot = 1,
    RightSlot = 2,
    DownSlot = 3,
    Num = 4,
    ESGLauncherBulletSlotType_MAX = 5,
};

enum class ESGLauncherBulletType {
    Normal = 0,
    Water = 1,
    Fire = 2,
    Wind = 3,
    Thunder = 4,
    Light = 5,
    Dark = 6,
    Num = 7,
    ESGLauncherBulletType_MAX = 8,
};

enum class ESGLinkGimmickType {
    None = 0,
    Treasure = 1,
    InteractGimmick = 2,
    Remnant = 3,
    ESGLinkGimmickType_MAX = 4,
};

enum class ESGListViewItemStyle {
    Normal = 0,
    Selected = 1,
    Hovered = 2,
    ESGListViewItemStyle_MAX = 3,
};

enum class ESGLoadingTipsType {
    Help = 0,
    Num = 1,
    ESGLoadingTipsType_MAX = 2,
};

enum class ESGLuckBoosterType {
    None = 0,
    Small = 1,
    Big = 2,
    Great = 3,
    ESGLuckBoosterType_MAX = 4,
};

enum class ESGMapObjectAccessState {
    Unknown = 0,
    Enabled = 1,
    AccessingOther = 2,
    AccessingSelf = 3,
    Disabled = 4,
    Closed = 5,
    Num = 6,
    ESGMapObjectAccessState_MAX = 7,
};

enum class ESGMapSoundControlType {
    Rule = 0,
    AutoControl = 1,
    ESGMapSoundControlType_MAX = 2,
};

enum class ESGMatchingCancelType {
    UserOperation = 0,
    System = 1,
    ESGMatchingCancelType_MAX = 2,
};

enum class ESGMatchingErrorStatus {
    None = 0,
    Error_CosmosNotAuth = 1,
    Error_RequestWebApiCommon = 2,
    Error_GetQuestList = 3,
    Error_ConnectMatchingServer = 4,
    Error_GetMathingUserInfo = 5,
    Error_StartMatching = 6,
    Error_GetMatchingConnectInfo = 7,
    Error_MatchingServerConnect = 8,
    Error_OnlineBeaconDedicateServer_CapacityOver = 9,
    Error_OnlineBeaconDedicateServer_FailedVersion = 10,
    Error_OnlineBeaconDedicateServer_SessionIdMismatch = 11,
    Error_OnlineBeaconDedicateServer_TimeoutOrOther = 12,
    Error_QuickMatchingError = 13,
    Error_MatchingCancel = 14,
    Error_SpotInstanceTermination = 15,
    Error_Other = 16,
    ESGMatchingErrorStatus_MAX = 17,
};

enum class ESGMatchingServerConnectStatus {
    None = 0,
    WaitConnecting = 1,
    Connected = 2,
    Wait_GetConnectInfoResponse = 3,
    Complete_GetConnectInfo = 4,
    Wait_ConnectMatchingServerResponse = 5,
    Complete_ConnectMatchingServer = 6,
    Wait_GroupReconnectResponse = 7,
    Complete_GroupRecconectResponse = 8,
    ReadyComplete = 9,
    DisConnected = 10,
    Error = 11,
    Num = 12,
    ESGMatchingServerConnectStatus_MAX = 13,
};

enum class ESGMatchingStatus {
    None = 0,
    Wait_GetQuestList = 1,
    Complete_GetQuestList = 2,
    Start_ConnectNearestMatchingRegion = 3,
    Wait_ConnectNearestMatchingRegion = 4,
    Complete_ConnectNearestMatchingRegion = 5,
    Start_GetMatchingUserInfoRequest = 6,
    Wait_GetMatchingUserInfoResponse = 7,
    Complete_GetMatchingUserInfo = 8,
    Start_MatchingStartRequest = 9,
    Wait_MatchingStartResponse = 10,
    Complete_StartMatching = 11,
    Wait_ConnectToDedicateServerOnlineBeaconPort = 12,
    Complete_ConnectToDedicateServerOnlineBeaconPort = 13,
    Wait_SyncUserInfoToDedicateServerOnlineBeaconPort = 14,
    Complete_SyncUserInfoToDedicateServerOnlineBeaconPort = 15,
    Wait_ConnectToDedicateServerGamePort = 16,
    ReadyToTravel_DedicateServerGamePort = 17,
    Start_MatchingCancelRequestToMatchingServer = 18,
    Wait_MatchingCancelResponseToMatchingServer = 19,
    Complete_MatchingCancelToMatchingServer = 20,
    Start_MatchingCancelRequestToDedicatedServer = 21,
    Wait_MatchingCancelResponseToDedicatedServer = 22,
    Complete_MatchingCancelToDedicatedServer = 23,
    Error = 24,
    ESGMatchingStatus_MAX = 25,
};

enum class ESGMatchingType {
    None = 0,
    Normal = 1,
    Quick = 2,
    Roulette = 3,
    ESGMatchingType_MAX = 4,
};

enum class ESGMeleeHitEffectType {
    None = 0,
    Slash_S = 1,
    Slash_M = 2,
    Slash_L = 3,
    Thrust_S = 4,
    Thrust_M = 5,
    Thrust_L = 6,
    Blow_S = 7,
    Blow_M = 8,
    Blow_L = 9,
    Unique_S = 10,
    Unique_M = 11,
    Unique_L = 12,
    ESGMeleeHitEffectType_MAX = 13,
};

enum class ESGMenuState {
    None = 0,
    Ready = 1,
    Opening = 2,
    Exec = 3,
    Closing = 4,
    Closed = 5,
    ESGMenuState_MAX = 6,
};

enum class ESGMiniMapType {
    Part = 0,
    Whole = 1,
    Num = 2,
    ESGMiniMapType_MAX = 3,
};

enum class ESGMissionAttributeType {
    None = 0,
    OpenBossRoom = 1,
    PlatoonArea = 2,
    JoinArea = 3,
    BossArea = 4,
    ESGMissionAttributeType_MAX = 5,
};

enum class ESGMissionConditionType {
    None = 0,
    EnemyKill = 1,
    EnemyExterminate = 2,
    NamedEnemyExterminate = 3,
    EnemyLinkExterminate = 4,
    EnemyHealthRate = 5,
    NpcGuard = 6,
    NpcMoveGuard = 7,
    MissionClear = 8,
    EventTrigger = 9,
    EndTimeClear = 10,
    WarpInteract = 11,
    MoveDistance = 12,
    TreasureItemAcquisition = 13,
    DefenseInteract = 14,
    MultiInteract = 15,
    BossEnemyExterminate = 16,
    TimeLimitEnemyExterminate = 17,
    TimeLimitGimmickExterminate = 18,
    BonusEnemyKillCount = 19,
    BonusGroundEnemyKillCount = 20,
    BonusFlyEnemyKillCount = 21,
    BonusNamedEnemyKillCount = 22,
    BonusTotalDamageCount = 23,
    BonusTargetEnemyKillCount = 24,
    TargetLocationEnemyKillCount = 25,
    BonusRareAddonAcquisitionCount = 26,
    CompeteTotalDamage = 27,
    CompeteTotalWeakDamage = 28,
    CompeteHitDamage = 29,
    CompeteTotalCombo = 30,
    CompeteBossLastAttack = 31,
    BossEnemyPhase = 32,
    DungeonRoomEnemyKillCount = 33,
    DungeonRoomGimmickInteractCount = 34,
    EnemyKillCount = 35,
    ChallengeTowerEnemyExterminate = 36,
    BossRushCompeteBossLastAttack = 37,
    CompeteCalcTotalHealValue = 38,
    CompeteTotalJustActionAndDamage = 39,
    ESGMissionConditionType_MAX = 40,
};

enum class ESGMissionDisplayType {
    Normal = 0,
    Raid = 1,
    CountAndTimer = 2,
    CountAndTimerStory = 3,
    ESGMissionDisplayType_MAX = 4,
};

enum class ESGMissionIconOwnerType {
    None = 0,
    EnemySpawner = 1,
    EnemyLink = 2,
    WarpSpawner = 3,
    ESGMissionIconOwnerType_MAX = 4,
};

enum class ESGMissionIconType {
    None = 0,
    Main = 1,
    Sub = 2,
    Hard = 3,
    ESGMissionIconType_MAX = 4,
};

enum class ESGMissionResultType {
    None = 0,
    Success = 1,
    Failure = 2,
    ESGMissionResultType_MAX = 3,
};

enum class ESGMissionType {
    None = 0,
    Main = 1,
    Sub = 2,
    SubBossRush = 3,
    SingleAccident = 4,
    Accident = 5,
    Bonus = 6,
    DungeonRoom = 7,
    ESGMissionType_MAX = 8,
};

enum class ESGMoveDirection {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
    ESGMoveDirection_MAX = 4,
};

enum class ESGMultiContentsCategory {
    RouletteMatching = 0,
    Coop = 1,
    BossRaid = 2,
    Num = 3,
    ESGMultiContentsCategory_MAX = 4,
};

enum class ESGNavShapeType {
    Box = 0,
    Cylinder = 1,
    ESGNavShapeType_MAX = 2,
};

enum class ESGNaviBattleVoiceType {
    None = 0,
    BattleStart = 1,
    JoinArea = 2,
    OpenBossArea = 3,
    TimeLimit = 4,
    PartsBreakCommon = 5,
    PartsRegenerationCommon = 6,
    WeakPointExposureCommon = 7,
    HeadBreak = 8,
    ArmBreak = 9,
    ChestBreak = 10,
    TailBreak = 11,
    BodyBreak = 12,
    WingBreak = 13,
    QuestFailure = 14,
    PayloadStart = 15,
    PayloadPause = 16,
    PayloadResume = 17,
    PayloadEnd = 18,
    PayloadFixedTimeDamage = 19,
    PayloadDamage = 20,
    SwitchChain = 21,
    ESGNaviBattleVoiceType_MAX = 22,
};

enum class ESGNaviCharaPriority {
    Low = 0,
    Middle = 1,
    High = 2,
    Highest = 3,
    ESGNaviCharaPriority_MAX = 4,
};

enum class ESGNaviCharaTiming {
    None = 0,
    SwitchChainSuccess = 1,
    SwitchChainPerfect = 2,
    BattleStart = 3,
    TowerOccupation = 4,
    TowerMajority = 5,
    AccidentEventEliteEnemyBegin = 6,
    AccidentEventEliteEnemyEnd = 7,
    AccidentEventBatteryBegin = 8,
    AccidentEventBatteryEnd = 9,
    AccidentEventSimultaneousAttackBegin = 10,
    AccidentEventSimultaneousAttackEnd = 11,
    BreakWall = 12,
    BossAccidentEventBatteryBegin = 13,
    BossAccidentEventBatteryEnd = 14,
    BattleEnd = 15,
    ProgressEnemyAllKill = 16,
    BossKill = 17,
    Conquest_BattleBegin = 18,
    Conquest_SubMissionClear_MidEnemyKill = 19,
    Conquest_SubMissionClear_BatteryExterminate = 20,
    Conquest_Encounter_Boss = 21,
    Conquest_PlayerLevel_1 = 22,
    Conquest_PlayerLevel_2 = 23,
    Conquest_PlayerLevel_3 = 24,
    Conquest_PlayerLevel_4 = 25,
    Conquest_PlayerLevel_5 = 26,
    Conquest_PlayerLevel_6 = 27,
    Conquest_AccidentMission_TowerOccupation = 28,
    Conquest_AccidentMissionEnd_TowerOccupation = 29,
    Conquest_AccidentMissionBegin_EnemyKill = 30,
    Conquest_AccidentMissionEnd_EnemyKill_Succeeded = 31,
    Conquest_AccidentMissionEnd_EnemyKill_Failed = 32,
    Conquest_EnemyAction_Boss007Special01 = 33,
    Conquest_EnemyAction_Boss007Special02 = 34,
    Conquest_EnemyAction_Boss007Phase2 = 35,
    Conquest_EnemyAction_Boss007Phase3 = 36,
    Mission_BattleBegin = 37,
    Mission_BattleSuccess = 38,
    Mission_BattleFailure = 39,
    Mission_RemainingTime_300 = 40,
    Mission_EnemyAction_Boss001Special = 41,
    Mission_EnemyAction_Boss001Phase = 42,
    Mission_EnemyAction_Boss001Phase1to2 = 43,
    Mission_EnemyAction_Boss001Anger = 44,
    Mission_EnemyAction_Boss001Down = 45,
    Mission_EnemyAction_Boss001Barrier = 46,
    Mission_FieldBattleBegin = 47,
    Mission_MiddleBoss_Begin = 48,
    Mission_MiddleBoss_AreaEnter = 49,
    Mission_MiddleBoss_End = 50,
    Mission_EnemyBase_Begin = 51,
    Mission_EnemyBase_Exterminate = 52,
    Mission_EnemyBase_End = 53,
    Mission_Payload_Begin = 54,
    Mission_Payload_Wait = 55,
    Mission_Payload_Move = 56,
    Mission_Payload_End = 57,
    Mission_EnemyAction_BossStartRoleLink = 58,
    Mission_BossAreaOpen = 59,
    Mission_Encounter_Boss = 60,
    Mission_FieldBattleSuccess = 61,
    Mission_FieldBattleFailure = 62,
    Mission_Accident_WanderEnemy_Begin = 63,
    Mission_Accident_WanderEnemy_Move = 64,
    Mission_Accident_WanderEnemy_End = 65,
    Mission_Accident_Sluice_Begin = 66,
    Mission_Accident_Sluice_End = 67,
    Mission_Accident_InterlockSwitch_Begin = 68,
    Mission_Accident_InterlockSwitch_Progress = 69,
    Mission_Accident_InterlockSwitch_End = 70,
    Mission_Accident_NamedEnemy_Begin = 71,
    Mission_Accident_NamedEnemy_End = 72,
    Mission_Accident_EnemyBase_Begin = 73,
    Mission_Accident_EnemyBase_End = 74,
    Mission_Accident_EnemyTransferGate_Begin = 75,
    Mission_Accident_EnemyTransferGate_Progress = 76,
    Mission_Accident_EnemyTransferGate_End = 77,
    Mission_Accident_NpcGuard_Begin = 78,
    Mission_Accident_NpcGuard_End = 79,
    Mission_Accident_EnemyAttackWeapon_Begin = 80,
    Mission_Accident_EnemyAttackWeapon_End = 81,
    Mission_Accident_Statue_Begin = 82,
    Mission_Accident_Statue_Progress = 83,
    Mission_Accident_Statue_End = 84,
    Mission_EnemyAction_BossPhaseChange = 85,
    Story_1_1_1_1 = 86,
    Story_1_1_2_1 = 87,
    Story_1_1_2_2 = 88,
    Story_1_1_2_3 = 89,
    Story_1_1_2_4 = 90,
    ESGNaviCharaTiming_MAX = 91,
};

enum class ESGNaviCharaType {
    NaviChara1 = 0,
    NaviChara2 = 1,
    PlayerCharacter = 2,
    NonPlayerCharacter = 3,
    ESGNaviCharaType_MAX = 4,
};

enum class ESGNavigationFacialExpression {
    Default = 0,
    Joy = 1,
    Anger = 2,
    Sorrow = 3,
    Fun = 4,
    Unique1 = 5,
    Unique2 = 6,
    Unique3 = 7,
    Unique4 = 8,
    Unique5 = 9,
    MAX = 10,
};

enum class ESGNetworkErrorType {
    None = 0,
    System = 1,
    Maintenance = 2,
    CosmosSessionNG = 3,
    CosmosSessionTimeout = 4,
    CosmosVersionInvalid = 5,
    CosmosRequestError = 6,
    CosmosConnectSTAGING = 7,
    CosmosTitleCodeInvalid = 8,
    CosmosPlatformTypeInvalid = 9,
    CosmosExternalDevice = 10,
    CosmosParameterExist = 101,
    CosmosParameterType = 102,
    CosmosNumberLLimit = 103,
    CosmosNumberULimit = 104,
    CosmosStrlenLLimit = 105,
    CosmosStrlenULimit = 106,
    CosmosCharType = 107,
    CosmosNGWord = 108,
    CosmosOutofRange = 109,
    CosmosString = 110,
    CosmosNotExistUser = 201,
    CosmosregisteredUser = 202,
    CosmosBlacklistUser = 203,
    CosmosTokenError = 204,
    CosmosUIDDuplicate = 205,
    CosmosItemNumLACK = 401,
    CosmosItemNotExist = 402,
    CosmosOfflineItem = 403,
    CosmosMatchingServerCommonErrorStart = 404,
    CosmosMatchingServerParam = 1001,
    CosmosMatchingServerUser = 1002,
    CosmosMatchingServerMultipleConnections = 1003,
    CosmosMatchingServerCommonErrorEnd = 1004,
    CosmosCommonOtherPurchaseProcessing = 1601,
    CosmosCommonNotRefrectright = 1602,
    CosmosCommonMoneyLimit = 1603,
    CosmosPsnRequestFailureToken = 1701,
    CosmosPsnRequestFailureContainer = 1702,
    CosmosPsnRequestFailureGetEntitlement = 1703,
    CosmosPsnRequestFailureConsume = 1704,
    CosmosPsnRequestFailureBaseurl = 1705,
    CosmosPsnRequestFailureAccountId = 1706,
    CosmosPsnRequestFailureGetJWTInfo = 1707,
    CosmosSteam_RequestFailureInfo = 1801,
    CosmosSteam_RequestFailureInit = 1802,
    CosmosSteam_RequestFailureQuery = 1803,
    CosmosSteam_RequestFailureFinalize = 1804,
    CosmosSteam_RequestFailureAuthticket = 1805,
    CosmosSteam_RequestFailureCheckAppOwnership = 1806,
    CosmosXboxRequestFailureSToken = 1901,
    CosmosXboxRequestFailureXToken = 1902,
    CosmosXboxRequestFailureInventory = 1903,
    CosmosXboxRequestFailureEDS = 1904,
    CosmosXboxInventory_DIFFERENT = 1905,
    CosmosSwitch_RequestFailureGet = 2001,
    CosmosSwitch_RequestFailureConsume = 2002,
    CosmosSwitch_RequestFailureSugarMaintenance = 2003,
    CosmosSwitch_RequestFailureBaasMaintenance = 2004,
    CosmosMatchingServerErrorStart = 2005,
    CosmosRoomExist = 10001,
    CosmosRoomMember = 10002,
    CosmosRoomOver = 10003,
    CosmosGroupNotExist = 12001,
    CosmosGroupMemberOver = 12002,
    CosmosGroupEntryCompleted = 12003,
    CosmosGroupInviteCompleted = 12004,
    CosmosGroupMemberNotExist = 12005,
    CosmosGroupDisabledReconnectGroup = 12006,
    CosmosGroupBlockUser = 12007,
    CosmosGroupRejectTargetCrossplay = 12008,
    CosmosGroupRejectUserCrossplay = 12009,
    CosmosGroupRejectManageCrossplay = 12010,
    CosmosGroupEntryCompletedUser = 12011,
    CosmosGroupPenaltyUser = 12012,
    CosmosGroupInvalidHostTransfer = 12013,
    CosmosGroupReadyReconnect = 12014,
    CosmosMatchingMemberOver = 16001,
    CosmosMatchingCompleted = 16002,
    CosmosMatchingInvalidMatchingCancelFreeBattle = 16003,
    CosmosMatchingInvalidMatchingCancelFinished = 16004,
    CosmosMatchingInvalidMatchingCancelTimeLimit = 16005,
    CosmosMatchingInvalidMatchingCancelContinueLimit = 16006,
    CosmosMatchingCompletedQuickMatch = 16007,
    CosmosMatchingNoDedicatedServerAvailableToAllocate = 20001,
    CosmosMatchingServerErrorEnd = 20002,
    CosmosFriendMaxCount = 100001,
    CosmosFriendOtherMaxCount = 100002,
    CosmosFriendMaxApplyCount = 100003,
    CosmosFriendOtherMaxApplyCount = 100004,
    CosmosFriendRegistered = 100005,
    CosmosFriendApplied = 100006,
    CosmosFriendApplyReceived = 100007,
    CosmosFriendNotApplyReceive = 100008,
    CosmosFriendOtherMaxWaitAprovalCount = 100009,
    CosmosFriendSearchPlayer = 100010,
    CosmosFriendRegistBlockListPlayer = 100011,
    CosmosFriendNoReleaseTarget = 100012,
    CosmosSeasonNotExist = 110001,
    CosmosSeasonMultiOpen = 110002,
    CosmosBattlepassNotExist = 120001,
    CosmosBattlepassRewardNotExist = 120002,
    CosmosBattlepassPurchased = 120003,
    CosmosBattlepassTierMaxCount = 120004,
    CosmosChallengeNotExist = 130001,
    CosmosChallengeUserNotExist = 130002,
    CosmosChallengeFinished = 130003,
    CosmosChallengeChangePriceNotExist = 130004,
    CosmosIngameSessionNotExist = 140001,
    CosmosIngameUnfinished = 140002,
    CosmosIngameMemberNotExist = 140003,
    CosmosNotExistCanAllocatedDedicatedServer = 140004,
    CosmosIngameAfterStart = 140005,
    CosmosIngameAfterResult = 140006,
    CosmosIngameInvalidIngameSessionField = 140007,
    CosmosQuestInvalidLastPlayQuest = 140008,
    CosmosStoreProductNotExist = 150001,
    CosmosStoreProductTextNotExist = 150002,
    CosmosStoreProductImageNotExist = 150003,
    CosmosStoreProductItemNotExist = 150004,
    CosmosStoreProductOutOfTerm = 150005,
    CosmosStoreLimitOverPurchaseNum = 150006,
    CosmosNotExistShop = 160001,
    CosmosNotEnoughCurrency = 160002,
    CosmosNewsTitleNotExist = 170001,
    CosmosNewsContentsNotExist = 170002,
    CosmosGiftTitleNotExist = 180001,
    CosmosGiftContentsNotExist = 180002,
    CosmosLeaderBoardNotExist = 190001,
    CosmosSavedataIllegal = 200001,
    CosmosSavedataNotUploaded = 200002,
    CosmosSavedataLock = 200003,
    CosmosSavedataFailed_Decrypt = 200004,
    CosmosSavedataNotUploadedNumOrder = 200005,
    CosmosAPILock = 210001,
    CosmosViolationReportNotExist = 220001,
    CosmosViolationReportedUser = 220002,
    CosmosViolationReportTextNotExist = 220003,
    CosmosINPenalty = 230001,
    CosmosSerialCodeNotExist = 240001,
    CosmosSerialCodeCompletedInput = 240002,
    CosmosSerialCodeOverInputNum = 240003,
    CosmosSerialCodeOutOfPeriod = 240004,
    CosmosSerialCodeMacthingGroup = 240005,
    CosmosSerialCodeInputProhibitedPlatform = 240006,
    CosmosDisconnectionPenaltyNotExist = 250001,
    CosmosPlatformFailre = 260001,
    CosmosPlatformException = 260002,
    CosmosEquipNotPossessed = 270001,
    CosmosEquipNotEnoughCol = 270002,
    CosmosEquipNotInvalid = 270003,
    CosmosEquipGenerateNotExist = 270004,
    CosmosEquipNotExist = 270005,
    CosmosEquipGenerateNotEnoughtRemainingTimes = 270006,
    CosmosBlockRegisterAgain = 280001,
    CosmosBlockMaxCount = 280002,
    CosmosMatchingServerNoConnectionInfo = 290001,
    CosmosAnnounceTextNotExist = 300001,
    CosmosTransferInfoNotExist = 310001,
    CosmosTransferCompleted = 310002,
    CosmosTalismanNotPossessed = 320001,
    CosmosTalismanGenerateNotExist = 320002,
    CosmosTalismanGenerateNotEnoughRemainingTimes = 320003,
    CosmosErrorCodeEnd = 320004,
    CosmosRequestFailed_NotAuthenticated = 600001,
    CosmosRequestFailed_RequestCommonParamUnexpected_UserId = 600011,
    CosmosRequestFailed_RequestCommonParamUnexpected_SessionId = 600012,
    CosmosRequestFailed_RequestCommonParamUnexpected_Platform = 600013,
    CosmosRequestFailed_Timeout = 700001,
    CosmosRequestFailed_HttpResponseCode = 700002,
    CosmosRequestFailed_GetQuestList = 800001,
    CosmosRequestFailed_StartMatching = 800002,
    CosmosRequestFailed_StartQuickMatching = 800003,
    CosmosRequestFailed_MatchingCancel = 800004,
    CosmosRequestFailed_RouletteMatching = 800011,
    CosmosRequestFailed_GetInventory = 800101,
    CosmosRequestFailed_GameStartResponseParam = 800201,
    CosmosRequestFailed_GetMatchingServerRegionPing = 800202,
    CosmosRequestFailed_ChangeMatchingServerRegion = 800203,
    CosmosRequestFailed_GetStoreProduct = 800301,
    CosmosRequestFailed_GetStoreSAOMedal = 800302,
    CosmosRequestFailed_StartStorePayment = 800303,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected = 800310,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected_Status = 800311,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected_Complete = 800312,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected_Start = 800313,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected_Chancel = 800314,
    CosmosRequestFailed_StartPlatformStorePayment_CheckUnreflected_Other = 800319,
    CosmosRequestFailed_GetBattlepass = 800401,
    CosmosRequestFailed_GetChallenge = 800402,
    CosmosRequestFailed_BuyTier = 800403,
    CosmosRequestFailed_ChangeChallenge = 800404,
    CosmosRequestFailed_BattlepassReceiveReward = 800405,
    CosmosRequestFailed_GetBattlepassThumbnail = 800411,
    CosmosRequestFailed_GetFriendList = 800501,
    CosmosRequestFailed_FriendApproval = 800502,
    CosmosRequestFailed_FriendRelease = 800503,
    CosmosRequestFailed_FriendApply = 800504,
    CosmosRequestFailed_GetBlockList = 800505,
    CosmosRequestFailed_AddBlockUser = 800506,
    CosmosRequestFailed_ReleaseBlockuser = 800507,
    CosmosRequestFailed_GetWithPlayPlayer = 800508,
    CosmosRequestFailed_ViolationReport = 800601,
    CosmosRequestFailed_GetNewsList = 800701,
    CosmosRequestFailed_ReadNews = 800702,
    CosmosRequestFailed_GetAnnounce = 800703,
    CosmosRequestFailed_GetPresentList = 800801,
    CosmosRequestFailed_GetPresentHistory = 800802,
    CosmosRequestFailed_ReceiptPresent = 800803,
    CosmosRequestFailed_GetSckeduleEvent = 800901,
    CosmosRequestFailed_EquipEnhance = 801001,
    CosmosRequestFailed_EquipDisassembly = 801002,
    CosmosRequestFailed_GenerateItem = 801003,
    CosmosRequestFailed_EquipExtractSpecialEffects = 801004,
    CosmosRequestFailed_EquipAddSpecialEffects = 801005,
    CosmosRequestFailed_EquipRankup = 801006,
    CosmosRequestFailed_DisassemblySpecialEffectItem = 801007,
    CosmosRequestFailed_SavedataUpload = 801101,
    CosmosRequestFailed_SavedataUploadDivide = 801102,
    CosmosRequestFailed_SavedataUploadTimeout = 801103,
    CosmosRequestFailed_SavedataDownload = 801151,
    CosmosRequestFailed_SavedataDownloadTimeout = 801152,
    CosmosRequestFailed_SavedataDownloadFailedUrlTextfile = 801153,
    CosmosRequestFailed_BattleReord = 801201,
    CosmosRequestFailed_KPI = 801301,
    CosmosRequestFailed_TSS = 801401,
    CosmosRequestFailed_GetCountoryCode = 801501,
    CosmosRequestFailed_GetLanguageList = 801601,
    CosmosRequestFailed_SaveUserInfo = 801701,
    CosmosRequestFailed_TransferOntEquips = 802001,
    CosmosRequestFailed_TransferDemoEquips = 802002,
    CosmosRequestFailed_InterfaceVersion = 805001,
    CosmosRequestFailed_UseLuckbooster = 806001,
    CosmosRequestFailed_UseLuckboosterTimeout = 806002,
    CosmosRequestFailed_GetAnniversaryQuestList = 807001,
    CosmosRequestFailed_AnniversaryQuestListResult = 807002,
    CosmosRequestFailed_TalismanGanarate = 808001,
    CosmosRequestFailed_TalismanDisassembly = 808002,
    CosmosRequestFailed_TalismanReworking = 808003,
    CosmosRequestFailed_SinglePlayResult = 809001,
    CosmosRequestFailed_GetGroupInvite = 810101,
    CosmosRequestFailed_GroupReady = 810102,
    CosmosRequestFailed_GroupInviteEntry = 810103,
    CosmosRequestFailed_GroupJoin = 810104,
    CosmosMatchingServer = 900000,
    CosmosMatchingServerConnect = 900001,
    CosmosMatchingServerConnectTimeout = 900002,
    CosmosMatchingServerDisconnect = 900003,
    CosmosMatchingServerNotExistGroupHost = 900101,
    CosmosMatchingServerRouletteMatchingAbort = 900201,
    OnlineBeacon = 910000,
    OnlineBeaconCapacityOver = 910001,
    OnlineBeaconVersionCheck = 910002,
    OnlineBeaconSessionIdMismatch = 910003,
    OnlineBeaconOther = 910009,
    SpotInstanceTermination = 920001,
    TitleErrorCodeEnd = 920002,
    PlatformAccountTypeFailure = 1000001,
    PlatformUserNotFound = 1000002,
    PlatformUserNotLoggedIn = 1000003,
    PlatformGenericFailure = 1000004,
    PlatformOnlinePlayRestricted = 1000005,
    PlatformRequiredPatchAvailable = 1000006,
    PlatformRequiredSystemUpdate = 1000007,
    PlatformAgeRestrictionFailure = 1000008,
    PlatformSignedin = 1000009,
    PlatformToken = 1000010,
    PlatformStoreAccess = 1000011,
    PlatformStorePayment = 1000012,
    PlatformGetFriendList = 1000013,
    PlatformGetBlockList = 1000014,
    PlatformInvite = 1000015,
    PlatformNetworkConnectionDropped = 1000101,
    PlatformNetworkNoNetworkConnection = 1000102,
    PlatformNetworkServiceUnavailable = 1000103,
    PlatformNetworkUpdateRequired = 1000104,
    PlatformNetworkServersTooBusy = 1000105,
    PlatformNetworkDuplicateLoginDetected = 1000106,
    PlatformNetworkInvalidUser = 1000107,
    PlatformNetworkNotAuthorized = 1000108,
    PlatformNetworkInvalidSession = 1000110,
    PlatformNetworkInviteJoinSession = 1000201,
    PlatformNetworkInviteAccepted = 1000202,
    PlatformNetworkInviteSessionMemberOver = 1000203,
    NetworkFailureNetDriverAlreadyExists = 1010001,
    NetworkFailureNetDriverCreateFailure = 1010002,
    NetworkFailureNetDriverListenFailure = 1010003,
    NetworkFailureConnectionLost = 1010004,
    NetworkFailureConnectionTimeout = 1010005,
    NetworkFailureFailureReceived = 1010006,
    NetworkFailureOutdatedClient = 1010007,
    NetworkFailureOutdatedServer = 1010008,
    NetworkFailurePendingConnectionFailure = 1010009,
    NetworkFailureNetGuidMismatch = 1010010,
    NetworkFailureNetChecksumMismatch = 1010011,
    PlatformNetworkServiceEnd = 1000999,
    TitlePlatformErrorCodeEnd = 1001000,
    NoInputWithinSpecifiedTime = 2000001,
    NintendoSwitchOnlineServiceProvisionStatus = 2000101,
    EasyAntiCheatError = 2000201,
    JoingGroupDifferentBuildConfiguration = 9001001,
    Num = 9001002,
    ESGNetworkErrorType_MAX = 9001003,
};

enum class ESGNetworkHumanType {
    My_PlatoonMember = 0,
    MVP_PlatoonMember = 1,
    MVP_FinishArts = 2,
    Num = 3,
    ESGNetworkHumanType_MAX = 4,
};

enum class ESGNetworkResultMedal {
    First = 0,
    Second = 1,
    Third = 2,
    OutOfRank = 3,
    ESGNetworkResultMedal_MAX = 4,
};

enum class ESGNetworkResultPhase {
    In = 0,
    Result = 1,
    Out = 2,
    ESGNetworkResultPhase_MAX = 3,
};

enum class ESGNetworkResultScoreType {
    Damage = 0,
    MaxDamage = 1,
    Dead = 2,
    Token = 3,
    Rezurrection = 4,
    Healing = 5,
    Kill = 6,
    HeroPoint = 7,
    HeroPointRank = 8,
    ESGNetworkResultScoreType_MAX = 9,
};

enum class ESGNetworkResultTeamType {
    Coop = 0,
    ESGNetworkResultTeamType_MAX = 1,
};

enum class ESGNewsThumbnailType {
    Bunner = 0,
    ContentsImage = 1,
    ESGNewsThumbnailType_MAX = 2,
};

enum class ESGNintendoSwitchOnlineServiceProvisionStatus {
    None = 0,
    AllServiceProvision = 1,
    ProvidingOnlyServicesThatNotRequireSubscription = 2,
    ExceptionError = 3,
    OtherError = -1,
    ESGNintendoSwitchOnlineServiceProvisionStatus_MAX = 4,
};

enum class ESGNoticePlayBattleVoiceType {
    None = 0,
    Resurrect = 1,
    RecoveryThanks = 2,
    Num = 3,
    ESGNoticePlayBattleVoiceType_MAX = 4,
};

enum class ESGNoticeSelectButton {
    Detail = 0,
    Close = 1,
    Num = 2,
    ESGNoticeSelectButton_MAX = 3,
};

enum class ESGNoticeSelectButtonType {
    Banner = 0,
    Decide = 1,
    Num = 2,
    ESGNoticeSelectButtonType_MAX = 3,
};

enum class ESGNotifyJustActionType {
    None = 0,
    JustDodge = 1,
    JustGuard = 2,
    Counter = 3,
    ESGNotifyJustActionType_MAX = 4,
};

enum class ESGOnlineBeaconClientConnectStatus {
    None = 0,
    ConnectStart = 1,
    Disconnected_ConnectedCapacityOver = 2,
    Connected = 3,
    SyncUserInfoStart = 4,
    Disconnected_SyncUserInfoCapacityOver = 5,
    Disconnected_FailedCheckVersion = 6,
    Disconnected_SessionIdMismatch = 7,
    SyncedSuccessUserInfo = 8,
    SyncMatchingCancelStart = 9,
    CompleteMatchingCancel = 10,
    SpotinstanceTermination = 11,
    Error = 12,
    ESGOnlineBeaconClientConnectStatus_MAX = 13,
};

enum class ESGOnlineBeaconHostStatus {
    None = 0,
    WaitMatchingComplete = 1,
    MatchingComplete = 2,
    GameReady = 3,
    GameStart = 4,
    Error = 5,
    ESGOnlineBeaconHostStatus_MAX = 6,
};

enum class ESGOnlineMultiplayErrorDialog {
    Default = 0,
    Group = 1,
    ESGOnlineMultiplayErrorDialog_MAX = 2,
};

enum class ESGOnlineStartupStatus {
    None = 0,
    WaitPlatformProcess = 1,
    WaitPlatformRestriction = 2,
    WaitSevenLogin = 3,
    WaitHomeResultCommunication = 4,
    WaitHomeCommunication = 5,
    WaitConnectMatchingServer = 6,
    Error = 7,
    End = 8,
    ESGOnlineStartupStatus_MAX = 9,
};

enum class ESGOnlineStartupTypeFlag {
    PlatformSignedin = 1,
    PlatformOnlineRestriction = 2,
    SevenLogin = 4,
    HomeResultCommunication = 8,
    HomeCommunication = 16,
    MatchingServer = 32,
    ESGOnlineStartupTypeFlag_MAX = 33,
};

enum class ESGOptionCategory {
    GamePlay = 0,
    Control = 1,
    Graphics = 2,
    Audio = 3,
    Network = 4,
    Num = 5,
    ESGOptionCategory_MAX = 6,
};

enum class ESGOptionControlPattern {
    TypeA = 0,
    TypeB = 1,
    TypeC = 2,
    TypeD = 3,
    ESGOptionControlPattern_MAX = 4,
};

enum class ESGOptionInputType {
    Title = 0,
    SpinBox = 1,
    Slider = 2,
    Key = 3,
    Button = 4,
    ESGOptionInputType_MAX = 5,
};

enum class ESGOptionMode {
    GamePlay = 0,
    Control = 1,
    Graphics = 2,
    Audio = 3,
    Network = 4,
    ChangeDialog = 5,
    ChangeLanguageDialog = 6,
    InitDialog = 7,
    TitleDialog = 8,
    DestructionDialog = 9,
    DestructionTitleDialog = 10,
    EditKeyConfig = 11,
    ChangeButtonTypeDialog = 12,
    CheckEULA = 13,
    CheckPP = 14,
    ESGOptionMode_MAX = 15,
};

enum class ESGOptionShowPlatform {
    All = 0,
    PCOnly = 1,
    PCOnlyNoSteamDeck = 2,
    ConsumerOnly = 3,
    HighEndOnly = 4,
    HighEndConsumerOnly = 5,
    SwitchOnly = 6,
    ESGOptionShowPlatform_MAX = 7,
};

enum class ESGOptionType {
    None = 0,
    FreeCursorSensitivity = 1,
    RotateMiniMap = 2,
    RangeMiniMap = 3,
    ShowChatLog = 4,
    ShowControlGuide = 5,
    Vibration = 6,
    ScreenSwing = 7,
    Effect = 8,
    Performance = 9,
    Subtitle = 10,
    TextLanguage = 11,
    AimAssist = 12,
    SystemAssist = 13,
    CameraUpDown = 14,
    CameraUpDownADS = 15,
    CameraLeftRight = 16,
    CameraLeftRightADS = 17,
    CameraSensitivity = 18,
    CameraSensitivityADS = 19,
    CameraDistance = 20,
    LockOnPriority = 21,
    LockOnOffCamera = 22,
    FOV = 23,
    FOVADS = 24,
    MouseSensitivity = 25,
    MouseSensitivityBattle = 26,
    MouseSensitivityADS = 27,
    ChangeLockOn = 28,
    AutoChangeLockOn = 29,
    ControlADS = 30,
    CVAA = 31,
    AutoDash = 32,
    DamagePopup = 33,
    ControlType = 34,
    ButtonTypeNormal = 35,
    ButtonTypeFlight = 36,
    ButtonTypeRange = 37,
    MoveFront_Normal = 38,
    MoveLeft_Normal = 39,
    MoveRight_Normal = 40,
    MoveBack_Normal = 41,
    Dash_Normal = 42,
    Jump_Normal = 43,
    Step_Normal = 44,
    AttackNormal_Normal = 45,
    NormalSkill1_Normal = 46,
    AttackStrong_Normal = 47,
    NormalSkill2_Normal = 48,
    UniqueSKill_Normal = 49,
    LockOn_Normal = 50,
    LockOn_Change_Boss_Normal = 51,
    LockOn_Change_Near_Normal = 52,
    OpenSkillPallet_Normal = 53,
    ActiveSkill1_Normal = 54,
    ActiveSkill2_Normal = 55,
    ActiveSkill3_Normal = 56,
    RecoveryCrystal_Normal = 57,
    UltimateSkill_Normal = 58,
    Interaction_Normal = 59,
    Guard_Normal = 60,
    LinkAction_Normal = 61,
    CameraReset_Normal = 62,
    ShowAllMap_Normal = 63,
    Pin_Normal = 64,
    Stamp_Normal = 65,
    Emote_Normal = 66,
    ChangeCharacter_Normal = 67,
    MoveFront_Flight = 68,
    MoveLeft_Flight = 69,
    MoveRight_Flight = 70,
    MoveBack_Flight = 71,
    Dash_Flight = 72,
    Jump_Flight = 73,
    Step_Flight = 74,
    AttackNormal_Flight = 75,
    NormalSkill1_Flight = 76,
    AttackStrong_Flight = 77,
    NormalSkill2_Flight = 78,
    UniqueSKill_Flight = 79,
    LockOn_Flight = 80,
    LockOn_Change_Boss_Flight = 81,
    LockOn_Change_Near_Flight = 82,
    OpenSkillPallet_Flight = 83,
    ActiveSkill1_Flight = 84,
    ActiveSkill2_Flight = 85,
    ActiveSkill3_Flight = 86,
    RecoveryCrystal_Flight = 87,
    UltimateSkill_Flight = 88,
    Interaction_Flight = 89,
    Guard_Flight = 90,
    LinkAction_Flight = 91,
    CameraReset_Flight = 92,
    ShowAllMap_Flight = 93,
    Pin_Flight = 94,
    Stamp_Flight = 95,
    Emote_Flight = 96,
    ChangeCharacter_Flight = 97,
    MoveFront_Range = 98,
    MoveLeft_Range = 99,
    MoveRight_Range = 100,
    MoveBack_Range = 101,
    Dash_Range = 102,
    Jump_Range = 103,
    Step_Range = 104,
    AttackNormal_Range = 105,
    ChangeWeapon_Range = 106,
    NormalSkill2_Range = 107,
    Reload_Range = 108,
    UniqueSkill_Range = 109,
    ADS_Range = 110,
    OpenSkillPallet_Range = 111,
    ActiveSkill1_Range = 112,
    ActiveSkill2_Range = 113,
    ActiveSkill3_Range = 114,
    RecoveryCrystal_Range = 115,
    UltimateSkill_Range = 116,
    Interaction_Range = 117,
    LinkAction_Range = 118,
    CameraReset_Range = 119,
    ShowAllMap_Range = 120,
    Pin_Range = 121,
    Stamp_Range = 122,
    Emote_Range = 123,
    ChangeCharacter_Range = 124,
    ScreenMode = 125,
    ScreenResolution = 126,
    ResolutionScale = 127,
    VSYNC = 128,
    Framerate = 129,
    AntiAliasing = 130,
    Shadow = 131,
    TextureFiltering = 132,
    ScreenSpaceAmbient = 133,
    ScreenSpaceReflection = 134,
    MotionBlur = 135,
    DOF = 136,
    TextureQuality = 137,
    Brightness = 138,
    Contrast = 139,
    ColorBlindnessSupport = 140,
    HDR = 141,
    AnimationLOD = 142,
    EffectAmount = 143,
    GrassDensity = 144,
    VolumeMaster = 145,
    VolumeBGM = 146,
    VolumeSE = 147,
    VolumeVoice = 148,
    VoiceCommunication = 149,
    VideoLiveMode = 150,
    AnonymousMode = 151,
    CrossPlay = 152,
    Ping = 153,
    MatchingArea = 154,
    ChangeKPI = 155,
    CheckEULA = 156,
    CheckPP = 157,
    TimeLimit = 158,
    UseCharacter = 159,
    InheritEquipSaveData = 160,
    InheritPerk = 161,
    InheritTrialSaveData = 162,
    Num = 163,
    ESGOptionType_MAX = 164,
};

enum class ESGOrnamentBaseStatus {
    Attack = 0,
    Defence = 1,
    HP = 2,
    ESGOrnamentBaseStatus_MAX = 3,
};

enum class ESGOrnamentType {
    Finger = 0,
    Arm = 1,
    Neck = 2,
    Num = 3,
    ESGOrnamentType_MAX = 4,
};

enum class ESGPartsKind {
    None = 0,
    BODY = 1,
    HAIR = 2,
    DECO = 3,
    WEAPON = 4,
    Num = 5,
    ESGPartsKind_MAX = 6,
};

enum class ESGPassiveSkillStrengthCategory {
    Attack = 0,
    Attribute_Advance_Skill_Damage = 1,
    Can_Parts_Break_Point_Damage = 2,
    Charge_Attack_Damage = 3,
    Consecutive_Skill_Damage = 4,
    Critical_Damage = 5,
    Critical_Hit_Probability = 6,
    Back_Face_Attack_Damage = 7,
    Damage_Cut = 8,
    Extend_Just_Action_Reception_Time = 9,
    Flying_Attack_Damage = 10,
    Gradeup_Addon_Rate_Two_Rank = 11,
    HP = 12,
    In_Skill_Execution_Damage_Cut = 13,
    Receive_Damage_0_Probability = 14,
    Receive_Heal = 15,
    Resist_Status_Ailment = 16,
    Resurrection_HP_Rate = 17,
    Skill_Hit_Status_Ailment_Probability = 18,
    Taken_Damage = 19,
    Weak_Damage = 20,
    Weak_Hit_Heal_Probability = 21,
    Other = 22,
    Num = 23,
    None = 24,
    ESGPassiveSkillStrengthCategory_MAX = 25,
};

enum class ESGPassiveSkillStrengthCondition {
    None = 0,
    HP_Rate = 1,
    Timer = 2,
    Depend_Distance = 3,
    AttackTarget_Is_Ailment = 4,
    AttackTarget_Is_Boss = 5,
    Not_Get = 6,
    ESGPassiveSkillStrengthCondition_MAX = 7,
};

enum class ESGPayloadRoutePointType {
    None = 0,
    Start = 1,
    EnemyExterminate = 2,
    Goal = 3,
    ESGPayloadRoutePointType_MAX = 4,
};

enum class ESGPedestalState {
    Normal = 0,
    HalfBroken = 1,
    AllBroken = 2,
    ESGPedestalState_MAX = 3,
};

enum class ESGPerkSpecialStatusFlag {
    None = 0,
    Max = 1,
};

enum class ESGPerkStrengthCategory {
    Invalid = 0,
    General_Attack = 1,
    General_AllAttributeDamageCut = 2,
    Max = 3,
};

enum class ESGPerkStrengthSign {
    Plus = 0,
    Minus = 1,
    ESGPerkStrengthSign_MAX = 2,
};

enum class ESGPerkStrengthType {
    ActualValue = 0,
    Percent = 1,
    ESGPerkStrengthType_MAX = 2,
};

enum class ESGPlatformGetBlockListStatus {
    None = 0,
    Wait = 1,
    Success = 2,
    Error = 3,
    ESGPlatformGetBlockListStatus_MAX = 4,
};

enum class ESGPlatformSignedinErrorType {
    None = 0,
    RequiredPatchAvailable = 1,
    RequiredSystemUpdate = 2,
    AgeRestrictionFailure = 3,
    UserNotFound = 4,
    UserNotLoggedIn = 5,
    GenericFailure = 6,
    GuestLoggedIn = 7,
    ESGPlatformSignedinErrorType_MAX = 8,
};

enum class ESGPlatformStorePaymentStatus {
    None = 0,
    StartPurchaseStartRequest = 1,
    WaitStartPurchasResponse = 2,
    OpenPlatformStoreUI = 3,
    WaitPlatformStoreUIClose = 4,
    WaitPurchaseNotifyAfterPlatformStoreUIClosed = 5,
    StartGetPurchaseStatusRequest = 6,
    WaitGetPurchaseStatusResponse = 7,
    StartCompletePurchaseRequest = 8,
    WaitCompletePurchasResponse = 9,
    StartCancelPurchasRequest = 10,
    WaitCancelPurchasResponse = 11,
    Success = 12,
    Error = 13,
    ESGPlatformStorePaymentStatus_MAX = 14,
};

enum class ESGPlattonReserveChangeStatus {
    None = 0,
    ChangeTarget = 1,
    Chenged = 2,
    ESGPlattonReserveChangeStatus_MAX = 3,
};

enum class ESGPlayDemoState {
    None = 0,
    PreBattleDemo = 1,
    PostBattleDemo = 2,
    Ending = 3,
    SecretEnding = 4,
    PostEndingDemo = 5,
    ESGPlayDemoState_MAX = 6,
};

enum class ESGPlayerBattleVoiceType {
    None = 0,
    PlayerEntry = 1,
    QuestClear = 2,
    Mvp = 3,
    BelligerentEnemy = 4,
    BelligerentNamedEnemy = 5,
    InteractRange = 6,
    EnemyExterminated = 7,
    NamedEnemyExterminated = 8,
    Resurrect = 9,
    Recovery = 10,
    Buff = 11,
    EnemyStatusAilment = 12,
    EnemyDown = 13,
    EnemyAnger = 14,
    EnemyPhaseChange = 15,
    EnemyLastPhaseChange = 16,
    NearlyDie = 17,
    StatusAilment = 18,
    Respawn = 19,
    Death = 20,
    Destroy = 21,
    Levelup = 22,
    LevelupSkillUnlock = 23,
    SkillUnlock = 24,
    SpecialArtsCoolTime = 25,
    ItemGet = 26,
    Interact = 27,
    AddonGet = 28,
    PlatoonAreaStart = 29,
    PlatoonAreaProgress = 30,
    PlatoonAreaEnd = 31,
    FieldBossArea = 32,
    BeginMission = 33,
    ProgressMission = 34,
    EndMission = 35,
    PartsBreakCommon = 36,
    PartsRegenerationCommon = 37,
    WeakPointExposureCommon = 38,
    Wait = 39,
    BeginPlatoonLink = 40,
    EndPlatoonLink = 41,
    BeginLinkArts = 42,
    EndLinkArts = 43,
    EnemyRoleLink = 44,
    RoleLinkAssign = 45,
    RoleLinkSuccess = 46,
    RoleLinkFailure = 47,
    SwitchChainOrigin = 48,
    SwitchChain = 49,
    Remnant = 50,
    SkinAndPlayerCardIllust = 51,
    MemoryCrystal = 52,
    ESGPlayerBattleVoiceType_MAX = 53,
};

enum class ESGPlayerCardEquipCursor {
    Title1 = 0,
    Title2 = 1,
    Title3 = 2,
    CharaName1 = 3,
    CharaName2 = 4,
    Tag1 = 5,
    Tag2 = 6,
    Tag3 = 7,
    Tag4 = 8,
    Profile_ENUM_MAX = 9,
    Frame = 10,
    SortFrameOrChara = 11,
    Background = 12,
    Illustration = 13,
    CharaModel1 = 14,
    SortCharaOrChara1 = 15,
    Pose1 = 16,
    FacialExpression1 = 17,
    Position1 = 18,
    EquipRefrect1 = 19,
    CharaModel2 = 20,
    SortCharaOrChara2 = 21,
    Pose2 = 22,
    FacialExpression2 = 23,
    Position2 = 24,
    EquipRefrect2 = 25,
    Num = 26,
    ESGPlayerCardEquipCursor_MAX = 27,
};

enum class ESGPlayerProgressType {
    None = 0,
    Story = 1,
    PlatoonArea = 2,
    JoinArea = 3,
    BossArea = 4,
    BossAreaMission = 5,
    BossBattle = 6,
    End = 7,
    ESGPlayerProgressType_MAX = 8,
};

enum class ESGPlayerSpawnType {
    Start = 0,
    Respawn = 1,
    ESGPlayerSpawnType_MAX = 2,
};

enum class ESGPlayerTrackerCategory {
    Other = 0,
    SetRespawnPoint = 1,
    Num = 2,
    ESGPlayerTrackerCategory_MAX = 3,
};

enum class ESGPopupDamageType {
    Normal = 0,
    WeakPoint = 1,
    ResistPoint = 2,
    ESGPopupDamageType_MAX = 3,
};

enum class ESGPowerUpCategory {
    HitPint = 0,
    BaseAttack = 1,
    Num = 2,
    ESGPowerUpCategory_MAX = 3,
};

enum class ESGPresentBoxMenuMode {
    None = 0,
    Root = 1,
    Receive = 2,
    EquipItemInformation = 3,
    ESGPresentBoxMenuMode_MAX = 4,
};

enum class ESGPresentBoxSelectMode {
    None = 0,
    DecideGiveContents = 1,
    NotDecideGiveContents = 2,
    NotGiveContents = 3,
    ErrorBack = 4,
    ESGPresentBoxSelectMode_MAX = 5,
};

enum class ESGPriorityHomingTargetType {
    Fly = 0,
    Shooting = 1,
    ESGPriorityHomingTargetType_MAX = 2,
};

enum class ESGProjectileAttachType {
    Character_Node = 0,
    Weapon_Node = 1,
    Actor_Transform = 2,
    None = 3,
    ESGProjectileAttachType_MAX = 4,
};

enum class ESGProjectileEffectHiddenType {
    Default = 0,
    CameraCutIn = 1,
    RollLink = 2,
    Num = 3,
    ESGProjectileEffectHiddenType_MAX = 4,
};

enum class ESGProjectileHitChannelType {
    Default = 0,
    IgnoreProjectile_L = 1,
    OnlyProjectile_L = 2,
    ESGProjectileHitChannelType_MAX = 3,
};

enum class ESGProjectileOverlapImpactPointType {
    ProjectileLocation = 0,
    HitCollisionLocation = 1,
    Between = 2,
    ESGProjectileOverlapImpactPointType_MAX = 3,
};

enum class ESGProjectileRPCFuncType {
    RequestDestroy = 0,
    PassedLifeSpan = 1,
    Hit = 2,
    ESGProjectileRPCFuncType_MAX = 3,
};

enum class ESGPurchaseResult {
    Success = 0,
    Cancel = 1,
    Error = 2,
    ESGPurchaseResult_MAX = 3,
};

enum class ESGPurchaseStatusCheckResult {
    None = 0,
    Success_notUntreated = 1,
    Success_Untreated = 2,
    Error = 3,
    ESGPurchaseStatusCheckResult_MAX = 4,
};

enum class ESGQuestAttributeType {
    None = 0,
    Initial = 1,
    ReleaseFieldBattle = 2,
    ReleaseRaidBossBattle = 3,
    ReleaseFreeBattle = 4,
    ReleaseCharacter = 5,
    ESGQuestAttributeType_MAX = 6,
};

enum class ESGQuestClearType {
    New = 0,
    Clear = 1,
    D = 2,
    C = 3,
    B = 4,
    A = 5,
    S = 6,
    ESGQuestClearType_MAX = 7,
};

enum class ESGQuestSelectMode {
    Normal = 0,
    Additional = 1,
    Challenge = 2,
    ESGQuestSelectMode_MAX = 3,
};

enum class ESGQuestStageVisualSwitchType {
    None = 0,
    RBOSS007_Phase3 = 1,
    Invalid = 2,
    ESGQuestStageVisualSwitchType_MAX = 3,
};

enum class ESGQuestTaskResultType {
    None = 0,
    Success = 1,
    Failure = 2,
    Cancel = 3,
    ESGQuestTaskResultType_MAX = 4,
};

enum class ESGQuestTaskType {
    None = 0,
    Interact = 1,
    HoldDownInteract = 2,
    EnemyExterminate = 3,
    ESGQuestTaskType_MAX = 4,
};

enum class ESGQuestType {
    None = 0,
    Story = 1,
    FieldBattle = 2,
    RaidBossBattle = 3,
    FreeBattle = 4,
    ChallengeTower = 5,
    BossRush = 6,
    CelebrationQuest = 7,
    ESGQuestType_MAX = 8,
};

enum class ESGQuickMatchingStatus {
    None = 0,
    Wait_UntilElapsedQoolTime = 1,
    Start_GetQuickMatchingInfoRequest = 2,
    Wait_GetQuickMatchingInfoResponse = 3,
    Start_DrawQuickMatchingInfoRequest = 4,
    Wait_DrawQuickMatchingInfoResponse = 5,
    ReadyToJoin_DedicateServer = 6,
    Start_JoinQuickMatchingNotifySessionRequest = 7,
    Wait_JoinQuickMatchingNotifySessionRequest = 8,
    TravelToDedicateServer = 9,
    Error = 10,
    ESGQuickMatchingStatus_MAX = 11,
};

enum class ESGRBOSS002BombGimmickSpawnPhase {
    Phase1 = 0,
    Phase2 = 1,
    Phase3 = 2,
    Invalid = 3,
    ESGRBOSS002BombGimmickSpawnPhase_MAX = 4,
};

enum class ESGRFECollisionShape {
    None = 0,
    Capsule = 1,
    Box = 2,
    ESGRFECollisionShape_MAX = 3,
};

enum class ESGRaidbossEntryActionStatus {
    None = 0,
    Playing = 1,
    End = 2,
    ESGRaidbossEntryActionStatus_MAX = 3,
};

enum class ESGRealTimeNotice {
    FriendApply = 0,
    FriendInvite = 1,
    ESGRealTimeNotice_MAX = 2,
};

enum class ESGReceiveDamageType {
    Default = 0,
    OnlyDamageCoeff = 1,
    ESGReceiveDamageType_MAX = 2,
};

enum class ESGRedisAccessStatus {
    None = 0,
    Start = 1,
    End = 2,
    Error = 3,
    ESGRedisAccessStatus_MAX = 4,
};

enum class ESGRedisAccessType {
    None = 0,
    GET = 1,
    SET = 2,
    ESGRedisAccessType_MAX = 3,
};

enum class ESGRedisStatus {
    None = -1,
    Boot = 0,
    Matching = 1,
    GameReady = 2,
    GameStart = 3,
    GameEnd = 9,
    GameForceEnd = 10,
    GameInvalidEnd = 11,
    ESGRedisStatus_MAX = 12,
};

enum class ESGRedisUpdateJsonStatus {
    None = 0,
    SetWait = 1,
    Wait = 2,
    Complete = 3,
    ESGRedisUpdateJsonStatus_MAX = 4,
};

enum class ESGRedisUpdateJsonType {
    None = 0,
    Set = 1,
    Delete = 2,
    RetrySet = 3,
    ESGRedisUpdateJsonType_MAX = 4,
};

enum class ESGRequestRecoilType {
    None = 0,
    ForceADS = 1,
    ForceNotADS = 2,
    ESGRequestRecoilType_MAX = 3,
};

enum class ESGReserveMissionStartTiming {
    BeginTargetMission = 0,
    ESGReserveMissionStartTiming_MAX = 1,
};

enum class ESGResultMenuMode {
    None = 0,
    Ready = 1,
    Quest = 2,
    QuestFinished = 3,
    IdentifyReward = 4,
    AnalyzeReward = 5,
    Reward = 6,
    RewardInfomation = 7,
    PlayerResultScore = 8,
    PlayerRankExp = 9,
    PlayerRankItem = 10,
    CharacterRankExp = 11,
    CharacterRankItem = 12,
    RankFinished = 13,
    BattlePassExp = 14,
    BattlePassItem = 15,
    BattlePassFinished = 16,
    OldResult = 17,
    ESGResultMenuMode_MAX = 18,
};

enum class ESGResultPrizeType {
    Platinum = 0,
    Gold = 1,
    Silver = 2,
    Bronze = 3,
    Iron = 4,
    Num = 5,
    ESGResultPrizeType_MAX = 6,
};

enum class ESGResultRankExpBonus {
    None = 0,
    MVP = 1,
    S_Rank = 2,
    LastAttack = 3,
    FirstClear = 4,
    DailyClear = 5,
    WeeklyClear = 6,
    ESGResultRankExpBonus_MAX = 7,
};

enum class ESGResultRewardCursor {
    EachItem = 0,
    ESGResultRewardCursor_MAX = 1,
};

enum class ESGResultRewardState {
    None = 0,
    Undefined = 1,
    NotYet = 2,
    DisposeTarget = 3,
    Received = 4,
    Disposed = 5,
    Lost = 6,
    ESGResultRewardState_MAX = 7,
};

enum class ESGResurrectType {
    Default = 0,
    Addon = 1,
    PassiveSkill = 2,
    BossRushBreakTime = 3,
    Tier99HealItem = 4,
    ESGResurrectType_MAX = 5,
};

enum class ESGReticleDisplayType {
    Unknown = 0,
    Dot = 1,
    Cross = 2,
    Grenade = 3,
    ESGReticleDisplayType_MAX = 4,
};

enum class ESGRewardItemType {
    None = 0,
    Col = 1,
    WeaponSkin = 2,
    Cloth = 3,
    Decoration = 4,
    Emote = 5,
    Stamp = 6,
    CardPose = 7,
    CardbackGround = 8,
    CardOuterFrame = 9,
    Material = 10,
    ConsumptionItem = 11,
    FreeCurrency = 12,
    MemoryCrystal = 13,
    CardIllust = 14,
    EffectSphere = 15,
    CharacterRankUpItem = 16,
    StoreCharacter = 17,
    Weapon = 18,
    Ornament = 19,
    Talisman = 20,
    Num = 21,
    ESGRewardItemType_MAX = 22,
};

enum class ESGRipSyncPattern {
    RipNormal_A = 0,
    RipNormal_I = 1,
    RipNormal_U = 2,
    RipNormal_E = 3,
    RipNormal_O = 4,
    RipSpirit_A = 5,
    RipSpirit_I = 6,
    RipSpirit_U = 7,
    RipSpirit_E = 8,
    RipSpirit_O = 9,
    RipHappy_A = 10,
    RipHappy_I = 11,
    RipHappy_U = 12,
    RipHappy_E = 13,
    RipHappy_O = 14,
    Num = 15,
    ESGRipSyncPattern_MAX = 16,
};

enum class ESGRoleLinkActionBranchType {
    Trigger = 0,
    TriggerAndUniqueName = 1,
    WaitTimerFirst = 2,
    WaitTimerSecond = 3,
    Num = 4,
    ESGRoleLinkActionBranchType_MAX = 5,
};

enum class ESGRoleLinkVariableFlagBit {
    IsInsideCircle = 0,
    IsCancelRoleLinking = 1,
    Num = 2,
    ESGRoleLinkVariableFlagBit_MAX = 3,
};

enum class ESGRomRegion {
    Global = 0,
    JP = 1,
    Asia = 2,
    EU = 3,
    US = 4,
    ESGRomRegion_MAX = 5,
};

enum class ESGRouletteMatchingCategory {
    None = 0,
    Roulette = 1,
    FieldRoulette = 2,
    RaidBossRoulette = 3,
    NotRoulette = 4,
    Max = 5,
};

enum class ESGRouteLoopType {
    None = 0,
    Loop = 1,
    PingPong = 2,
    ESGRouteLoopType_MAX = 3,
};

enum class ESGSavedataDownloadStatus {
    None = 0,
    Ready = 1,
    Wait = 2,
    Downloaded = 3,
    Success = 4,
    Error = 5,
    ESGSavedataDownloadStatus_MAX = 6,
};

enum class ESGSavedataUploadStatus {
    None = 0,
    Ready = 1,
    Uploading = 2,
    Success = 3,
    Error = 4,
    ESGSavedataUploadStatus_MAX = 5,
};

enum class ESGScoreRankType {
    None = 0,
    D = 1,
    C = 2,
    B = 3,
    A = 4,
    S = 5,
    ESGScoreRankType_MAX = 6,
};

enum class ESGScoreType {
    None = 0,
    Mission = 1,
    EnemyKill = 2,
    PartsBreak = 3,
    Quest = 4,
    Dead = 5,
    RaidBoss = 6,
    ESGScoreType_MAX = 7,
};

enum class ESGSelectChallengeCursorType {
    TypeList = 0,
    ChallengeList = 1,
    ESGSelectChallengeCursorType_MAX = 2,
};

enum class ESGSendAddHealhSimpleUseEffectType {
    None = 0,
    Common = 1,
    Skill = 2,
    SystemSEOnly = 3,
    ESGSendAddHealhSimpleUseEffectType_MAX = 4,
};

enum class ESGShockGimmickAttackType {
    OneShot = 0,
    FourShot = 1,
    Circle = 2,
    ESGShockGimmickAttackType_MAX = 3,
};

enum class ESGShockGimmickDamageType {
    Stop = 0,
    Attack = 1,
    ESGShockGimmickDamageType_MAX = 2,
};

enum class ESGShowChallengeType {
    Daily = 0,
    Weekly_Top5 = 1,
    ESGShowChallengeType_MAX = 2,
};

enum class ESGSignalCategory {
    None = 0,
    Location = 1,
    FoundEnemy = 2,
    FoundTreasure = 3,
    Search = 4,
    Gather = 5,
    Defend = 6,
    ThereSomething = 7,
    Support = 8,
    SignalWheelType = 9,
    TargetEnemy = 10,
    TargetOffenceTower = 11,
    TargetDefenceTower = 12,
    TargetTreasure = 13,
    TargetAddon = 14,
    TargetTrap = 15,
    TargetHelp = 16,
    LocationHelp = 16,
    TargetRescue = 17,
    OpenedGoldenTreasureBox = 18,
    Stamp = 19,
    Emote = 20,
    Num = 21,
    ESGSignalCategory_MAX = 22,
};

enum class ESGSignalDisplayCategory {
    GameWorld = 0,
    WholeMap = 1,
    MiniMap = 2,
    ESGSignalDisplayCategory_MAX = 3,
};

enum class ESGSinglePlayQuestResultConnectStatus {
    None = 0,
    WaitResponse = 1,
    Success = 2,
    Error = 3,
    ESGSinglePlayQuestResultConnectStatus_MAX = 4,
};

enum class ESGSkillBOSS002Phase {
    BeforeSkill = 0,
    DuringSkill = 1,
    Num = 2,
    ESGSkillBOSS002Phase_MAX = 3,
};

enum class ESGSkillOffsetCameraLock {
    All = 0,
    Lock = 1,
    ESGSkillOffsetCameraLock_MAX = 2,
};

enum class ESGSkillOffsetUnique {
    All = 0,
    SecondStage = 1,
    ESGSkillOffsetUnique_MAX = 2,
};

enum class ESGSkillOffsetUniqueAbility {
    All = 0,
    CanBranch = 1,
    ESGSkillOffsetUniqueAbility_MAX = 2,
};

enum class ESGSkillRBOSS003Phase {
    None = 0,
    Initialize = 1,
    SerchEnemy = 2,
    PrepareConnect = 3,
    Connecting = 4,
    End = 5,
    Num = 6,
    ESGSkillRBOSS003Phase_MAX = 7,
};

enum class ESGSkillType {
    None = 0,
    Attack = 1,
    Heal = 2,
    Buff = 3,
    ULT = 4,
    Num = 5,
    ESGSkillType_MAX = 6,
};

enum class ESGSoundPlayerCueSheetCopyType {
    Default = 0,
    UseOnly = 1,
    ESGSoundPlayerCueSheetCopyType_MAX = 2,
};

enum class ESGSpecialEffectReplacementMode {
    Unknown = 0,
    ItemList = 1,
    SpecialEffectInformation = 2,
    SelectSpecialEffect = 3,
    EffectSphereList = 4,
    Num = 5,
    ESGSpecialEffectReplacementMode_MAX = 6,
};

enum class ESGSpecialEffectReplacementSort {
    Get_Asc = 0,
    Get_Desc = 1,
    Name_Asc = 2,
    Name_Desc = 3,
    Rank_Asc = 4,
    Rank_Desc = 5,
    Num = 6,
    ESGSpecialEffectReplacementSort_MAX = 7,
};

enum class ESGSpecialEffectReworkMode {
    Unknown = 0,
    ItemList = 1,
    SelectSpecialEffect = 2,
    Num = 3,
    ESGSpecialEffectReworkMode_MAX = 4,
};

enum class ESGSpectatorCameraType {
    Static = 0,
    Following = 1,
    Num = 2,
    ESGSpectatorCameraType_MAX = 3,
};

enum class ESGStaminaValueType {
    Set = 0,
    Dodge = 1,
    ESGStaminaValueType_MAX = 2,
};

enum class ESGStampType {
    None = 0,
    Greeting = 1,
    Thanks = 2,
    Praise = 3,
    Understand = 4,
    Rejection = 5,
    Help = 6,
    WorkHard = 7,
    Encourage = 8,
    Num = 9,
    ESGStampType_MAX = 10,
};

enum class ESGStatusAilmentCategory {
    None = 0,
    Blinding = 1,
    BlueRoseFreeze = 2,
    Freeze = 3,
    Poison = 4,
    Burn = 5,
    Stun = 6,
    Taunt = 7,
    Bind = 8,
    MusicNote = 9,
    DeathDeclaration = 10,
    ESGStatusAilmentCategory_MAX = 11,
};

enum class ESGStatusBuffOverrideParamCategory {
    Strength = 0,
    Duration = 1,
    UniqueStrengthID = 2,
    InValid = 3,
    ESGStatusBuffOverrideParamCategory_MAX = 4,
};

enum class ESGStatusBuffStrengthCategory {
    Attack = 0,
    Melee_Attack = 1,
    Range_Attack = 2,
    Critical_Hit_Probability = 3,
    Critical_Damage = 4,
    WeakPoint_Damage = 5,
    WeakAttribute_Damage = 6,
    ForceWeakAttributeDamage = 7,
    Max_HP = 8,
    Inflict_Damage = 9,
    Taken_Damage = 10,
    Damage_Cut = 11,
    Attribute_Damage_Cut = 12,
    Invalid_Damage_Probability = 13,
    Heal_GuardSuccess = 14,
    Auto_Guard = 15,
    Taken_Heal = 16,
    CharacterMoveSpeed = 17,
    CharacterMoveSpeed_ConflictAddon = 18,
    SkillCoolTimeRechargeSpeed = 19,
    SkillRecast_Probability = 20,
    Exp = 21,
    SlipDamage = 22,
    Taken_Heal_IrregularArea = 23,
    JustDodgeReceptionTime = 24,
    JustDodgeHealRate = 25,
    JustDodgeSkillCoolTimeRechargeRate = 26,
    JustDodgeSpecialArtsCoolTimeRechargeRate = 27,
    RoundsPerMinute = 28,
    ReloadSpeed = 29,
    StatusAilmentProbability = 30,
    RegenerationHP = 31,
    DamageAbsorb = 32,
    Damage_Cut_ExceptWeakCharaRole = 33,
    Num = 34,
    None = 35,
    ESGStatusBuffStrengthCategory_MAX = 36,
};

enum class ESGStatusBuffSymbol {
    None = 0,
    Attack = 1,
    CriticalHitProbability = 2,
    CriticalDamage = 3,
    WeakPointDamage = 4,
    WeakAttributeDamage = 5,
    ForceWeakAttributeDamage = 6,
    Taken_Damage = 7,
    SkillCoolTimeRechargeSpeed = 8,
    SkillRecast = 9,
    HP = 10,
    Damage_Cut = 11,
    AttributeDamageCut = 12,
    InvalidDamage_Probability = 13,
    Heal_GuardSuccess = 14,
    CharacterMoveSpeed = 15,
    Exp = 16,
    JustDodgeReceptionTime = 17,
    JustDodgeHealRate = 18,
    JustDodgeSkillCoolTimeRecharge = 19,
    RoundsPerMinute = 20,
    ReloadSpeed = 21,
    Dodge = 22,
    Guts = 23,
    RegenerationHP = 24,
    Taken_Heal = 25,
    Invincible = 26,
    SkillHitRandomStatusAilment = 27,
    DamageAbsorb = 28,
    PoisonResist = 29,
    StunResist = 30,
    AutoGuard = 31,
    Infinite_Flying = 32,
    SlipDamage = 33,
    BlindEffect = 34,
    LockDodge = 35,
    LockGuard = 36,
    RejectAddAilment = 37,
    Taken_Heal_IrregularArea = 38,
    CharacterMoveSpeed_ConflictAddon = 39,
    UC004_2_UniqueAbility_Hovering_Speed = 40,
    UCR007_2_UniqueAbility_Invincible = 41,
    UCR010_1_UniqueAbility_SuperArmor = 42,
    UCR021_1_TransPixie = 43,
    UCR031_Devils_Luck = 44,
    UCR033_UniqueAbility_Attack = 45,
    UCR033_UniqueAbility_DamageCut = 46,
    UCR033_UniqueAbility_TakenHeal = 47,
    UCR033_UniqueAbility_MoveSpeed = 48,
    UCR038_PassiveSkill_WaterFairyAura = 49,
    RBOSS005_Attack = 50,
    RBOSS005_Damage_Cut = 51,
    ESGStatusBuffSymbol_MAX = 52,
};

enum class ESGStatusBuffType {
    Buff = 0,
    Debuff = 1,
    ESGStatusBuffType_MAX = 2,
};

enum class ESGStatusIcon {
    None = 0,
    AttackUp = 1,
    DefenseUp = 2,
    DamageCut = 3,
    AttributeDamageCut = 4,
    AttackDown = 5,
    DefenseDown = 6,
    WeakPointDamage = 7,
    WeakAttributeDamage = 8,
    ForceWeakAttributeDamage = 9,
    RoundsPerMinute = 10,
    Taken_Damage = 11,
    CriticalUp = 12,
    CharacterMoveSpeedUp = 13,
    CharacterMoveSpeedDown = 14,
    RegenerationHP = 15,
    TakenHeal = 16,
    SuperArmor = 17,
    DamageAbsorption = 18,
    JustDodgeReceptionTime = 19,
    JustDodgeHealRate = 20,
    JustDodgeSkillCoolTimeRecharge = 21,
    Heal_GuardSuccess = 22,
    Invincible = 23,
    AutoGuard = 24,
    Poison = 25,
    PoisonResist = 26,
    StunResist = 27,
    AntiEnergyBullet = 28,
    SpilitOfLife = 29,
    DissolveBullet = 30,
    CoolDownSpeedUp = 31,
    Guts = 32,
    FlyingGaugeInfinite = 33,
    HoveringMoveSpeedUp = 34,
    UCR007_Invincible = 35,
    ReloadSpeedUp = 36,
    AutoAvoid = 37,
    RandomDebuffGrant = 38,
    CriticalDamageUp = 39,
    MaxHP = 40,
    ExpUp = 41,
    NotConsumeCoolDown = 42,
    SelfResrrection = 43,
    UCR038_Guts = 44,
    ChaosDrake_AttackUp = 45,
    ChaosDrake_DamageCut = 46,
    ESGStatusIcon_MAX = 47,
};

enum class ESGStoreButtonCategory {
    InfoButton = 0,
    BuyButton = 1,
    ESGStoreButtonCategory_MAX = 2,
};

enum class ESGStoreButtonType {
    None = 0,
    Medal = 1,
    Ticket = 2,
    ESGStoreButtonType_MAX = 3,
};

enum class ESGStoreCategoryType {
    DLC = 0,
    Pickup = 1,
    Push = 2,
    Celebration = 3,
    Season1 = 4,
    Season2 = 5,
    Season3 = 6,
    Rerun = 7,
    Sale = 8,
    Item = 9,
    PaidCurrency = 10,
    Test = 99,
    All = -1,
    ESGStoreCategoryType_MAX = 100,
};

enum class ESGStoreContentsCategory {
    DLC = 0,
    PickUp = 1,
    Recommend = 2,
    Celebration = 3,
    Season1 = 4,
    Season2 = 5,
    Season3 = 6,
    Rerun = 7,
    Sale = 8,
    Item = 9,
    Test = 10,
    ESGStoreContentsCategory_MAX = 11,
};

enum class ESGStoreErrorStatus {
    None = 0,
    Error_Other = 1,
    ESGStoreErrorStatus_MAX = 2,
};

enum class ESGStoreItemType {
    WeaponSkin = 0,
    Costume = 1,
    Decoration = 2,
    Emote = 3,
    CardPose = 4,
    StoreCharacter = 5,
    Other = 6,
    ESGStoreItemType_MAX = 7,
};

enum class ESGStoreProductPaymentType {
    Currency = 1,
    Ticket = 2,
    ESGStoreProductPaymentType_MAX = 3,
};

enum class ESGStoreProductResult {
    Failed = -1,
    TitleProductOnlySuccess = 0,
    AllSuccess = 1,
    ESGStoreProductResult_MAX = 2,
};

enum class ESGStoreScreenMode {
    None = 0,
    WaitGetData = 1,
    Main = 2,
    Information = 3,
    Connecting = 4,
    Empty = 5,
    WaitResponse = 6,
    Error = 7,
    ESGStoreScreenMode_MAX = 8,
};

enum class ESGStoreThumbnailType {
    None = -1,
    BigProduct = 0,
    ProductIcon = 1,
    ESGStoreThumbnailType_MAX = 2,
};

enum class ESGStoryAttributeType {
    None = 0,
    RaidBossBattle = 1,
    IgnorePlayerEntry = 2,
    IgnoreRaidBossEntry = 3,
    IgnoreCongratulation = 4,
    DemoOnly = 5,
    IgnoreCharacterSelect = 6,
    IgnoreCharacterSelect_OnlyFirstPlay = 7,
    InfiniteRetry = 8,
    ChangeControlPlayerInvalid = 9,
    IgnoreResult = 10,
    BeginStory = 11,
    EndStory = 12,
    ClearForceEnemyKillInvalid = 13,
    IgnoreLastAttack = 14,
    ManualResult = 15,
    ESGStoryAttributeType_MAX = 16,
};

enum class ESGStoryQuestType {
    Main = 0,
    Sub = 1,
    ESGStoryQuestType_MAX = 2,
};

enum class ESGSubLevelLoadType {
    None = 0,
    JoinArea = 1,
    BossArea = 2,
    Auto = 3,
    ESGSubLevelLoadType_MAX = 4,
};

enum class ESGTabInputType {
    None = 0,
    L1R1 = 1,
    L2R2 = 2,
    ESGTabInputType_MAX = 3,
};

enum class ESGTalismanType {
    Attack = 0,
    Resist = 1,
    Support = 2,
    Special = 3,
    Element = 4,
    Promise = 5,
    Invalid = 6,
    Num = 7,
    ESGTalismanType_MAX = 8,
};

enum class ESGTargetGetTypeByIndexOver {
    In_Order = 0,
    Random = 1,
    Not_Get = 2,
    ESGTargetGetTypeByIndexOver_MAX = 3,
};

enum class ESGThumbnailDownloadStatus {
    None = 0,
    NotTexture = 1,
    Wait = 2,
    Downloading = 3,
    Complete = 4,
    Error = 5,
    Released = 6,
    ESGThumbnailDownloadStatus_MAX = 7,
};

enum class ESGTitleButtonType {
    None = 0,
    NewGame = 1,
    Continue = 2,
    Options = 4,
    License = 8,
    QuitGame = 16,
    Store = 32,
    ESGTitleButtonType_MAX = 33,
};

enum class ESGTitleOnlineState {
    None = 0,
    Wait = 1,
    Success = 2,
    AccountTypeFailure = 3,
    Error = 4,
    WaitPing = 5,
    ESGTitleOnlineState_MAX = 6,
};

enum class ESGTreasureType {
    None = 0,
    Bronze = 1,
    Silver = 2,
    Gold = 3,
    ESGTreasureType_MAX = 4,
};

enum class ESGTresureBoostAddonSize {
    S = 0,
    M = 1,
    L = 2,
    XL = 3,
    Num = 4,
    ESGTresureBoostAddonSize_MAX = 5,
};

enum class ESGTresureBoostType {
    Attack = 0,
    Deffence = 1,
    Heal = 2,
    Move = 3,
    Num = 4,
    ESGTresureBoostType_MAX = 5,
};

enum class ESGTssLogLevel {
    Invalid = -1,
    Level_0 = 0,
    Level_1 = 1,
    Level_2 = 2,
    Num = 3,
    ESGTssLogLevel_MAX = 4,
};

enum class ESGTssRagoutRabbitKind {
    None = -1,
    Col = 0,
    SyntheticItem = 1,
    Num = 2,
    ESGTssRagoutRabbitKind_MAX = 3,
};

enum class ESGTssSlotType {
    None = 0,
    System = 1,
    SckeduleEvent = 2,
    GameParameter_Character = 3,
    GameParameter_Quest = 4,
    RareDropEvent = 5,
    BoostColEvent = 6,
    LargeOutbreakRagoutRabbitEvent = 7,
    FixEquipmentDropRankMax = 8,
    CelebrationEvent = 9,
    ExtraCharacterCloth = 10,
    ESGTssSlotType_MAX = 11,
};

enum class ESGTutorialDialogType {
    TutorialMenu001 = 0,
    TutorialMenu002 = 1,
    TutorialMenu003 = 2,
    TutorialMenu004 = 3,
    TutorialMenu005 = 4,
    TutorialMenu006 = 5,
    TutorialMenu007 = 6,
    TutorialMenu008 = 7,
    TutorialMenu009 = 8,
    TutorialMenu012 = 9,
    TutorialMenu013 = 10,
    TutorialMenu014 = 11,
    TutorialMenu015 = 12,
    TutorialMenu016 = 13,
    TutorialMenu017 = 14,
    TutorialMenu018 = 15,
    TutorialMenu019 = 16,
    TutorialMenu020 = 17,
    TutorialMenu021 = 18,
    TutorialMenu022 = 19,
    TutorialMenu023 = 20,
    TutorialMenu024 = 21,
    TutorialMenu025 = 22,
    TutorialMenu026 = 23,
    TutorialMenu027 = 24,
    TutorialMenu028 = 25,
    TutorialMenu029 = 26,
    TutorialMenu030 = 27,
    TutorialMenu031 = 28,
    TutorialMenu032 = 29,
    TutorialMenu033 = 30,
    TutorialMenu034 = 31,
    TutorialMenu035 = 32,
    TutorialMenu036 = 33,
    TutorialMenu037 = 34,
    TutorialMenu038 = 35,
    TutorialMenu039 = 36,
    TutorialMenu040 = 37,
    TutorialMenu041 = 38,
    TutorialMenu042 = 39,
    TutorialMenu043 = 40,
    TutorialMenu044 = 41,
    TutorialMenu045 = 42,
    TutorialMenu046 = 43,
    TutorialMenu047 = 44,
    TutorialMenu048 = 45,
    TutorialMenu049 = 46,
    TutorialBattle001 = 100,
    TutorialBattle002 = 101,
    TutorialBattle003 = 102,
    TutorialBattle004 = 103,
    TutorialBattle005 = 104,
    TutorialBattle006 = 105,
    TutorialBattle007 = 106,
    TutorialBattle008 = 107,
    TutorialBattle009 = 108,
    TutorialBattle010 = 109,
    TutorialBattle011 = 110,
    TutorialBattle012 = 111,
    TutorialBattle013 = 112,
    TutorialBattle014 = 113,
    TutorialBattle015 = 114,
    TutorialBattle016 = 115,
    TutorialBattle017 = 116,
    TutorialBattle018 = 117,
    TutorialBattle019 = 118,
    ConfirmChangeStoryDifficulty = 200,
    FirstClearLastStoryQuest = 201,
    ConfirmChangeStoryEventSceneSkin = 202,
    CanUseAllCharacterForStory = 203,
    CanUseAllCharacterForDLC1 = 204,
    CanUseAllCharacterForDLC2 = 205,
    CanUseAllCharacterForDLC3 = 206,
    CanUseAllCharacterForDLC4 = 207,
    PresentPromiseTalisman = 208,
    ESGTutorialDialogType_MAX = 209,
};

enum class ESGUCR038HealHPRateCondition {
    OrMore = 0,
    OrLess = 1,
    ESGUCR038HealHPRateCondition_MAX = 2,
};

enum class ESGUFurinkazanType {
    Wind = 0,
    Forest = 1,
    Fire = 2,
    Mountain = 3,
    Num = 4,
    ESGUFurinkazanType_MAX = 5,
};

enum class ESGUIInteractType {
    Resurrect = 0,
    Reload = 1,
    SettingSkill = 2,
    ConsoleMission = 3,
    Num = 4,
    ESGUIInteractType_MAX = 5,
};

enum class ESGUIUniqueAbilityType {
    BulletChange = 0,
    Furinkazan = 1,
    Num = 2,
    ESGUIUniqueAbilityType_MAX = 3,
};

enum class ESGUniqueAbilityState {
    None = 0,
    AwakeningParry = 1,
    VoltageUpUltimate = 2,
    DurabilityDischarge = 3,
    GigantImpact = 4,
    HydroBless = 5,
    PaladinsProvogue = 6,
    HolyMagicWeapon = 7,
    FrenzyBarrageWeapon = 8,
    LovelyFlameWeapon = 9,
    OverWhelm = 10,
    ESGUniqueAbilityState_MAX = 11,
};

enum class ESGUniqueBowFireMode {
    Normal = 0,
    Diffusion = 1,
    Num = 2,
    ESGUniqueBowFireMode_MAX = 3,
};

enum class ESGUpdateTransformType {
    Character_Node = 0,
    Weapon_Node = 1,
    Actor_Transform = 2,
    None = 3,
    ESGUpdateTransformType_MAX = 4,
};

enum class ESGUseLuckboosterStatus {
    None = 0,
    Sync = 1,
    WaitSync = 2,
    Synced = 3,
    Success = 4,
    Error = 5,
    ESGUseLuckboosterStatus_MAX = 6,
};

enum class ESGWarpGimmickType {
    None = 0,
    BossArea = 1,
    BossArea012 = 2,
    BossArea34 = 3,
    BossAreaMission = 4,
    BossBattle = 5,
    JoinArea0 = 6,
    JoinArea1 = 7,
    JoinArea2 = 8,
    JoinArea3 = 9,
    JoinArea4 = 10,
    BossRushArea1 = 11,
    BossRushArea2 = 12,
    ESGWarpGimmickType_MAX = 13,
};

enum class ESGWeaponActionAttackShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Cylinder = 3,
    ESGWeaponActionAttackShape_MAX = 4,
};

enum class EUSGBTTFloatOperationType {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Div = 3,
    Mod = 4,
    EUSGBTTFloatOperationType_MAX = 5,
};

enum class EUSGBTTIntOperationType {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Div = 3,
    Mod = 4,
    EUSGBTTIntOperationType_MAX = 5,
};

enum class EUSGBTTTargetingSlectType {
    HeroPoint = 0,
    LongDistance = 1,
    SurvivalTime = 2,
    Health = 3,
    Density = 4,
    NearDistance = 5,
    NPC = 6,
    EUSGBTTTargetingSlectType_MAX = 7,
};

enum class EUniqueAbility {
    None = 0,
    EA = 1,
    BoostedSense = 2,
    HolyShield = 3,
    ConcentratePosition = 4,
    SummonGuardian = 5,
    EnhanceOfDeath = 6,
    TransPixie = 7,
    Awakening = 8,
    VoltageUp = 9,
    SpeedHolic = 10,
    WeakenHide = 11,
    LeadersBoost = 12,
    WarCry = 13,
    BuddyForce = 14,
    Berserk = 15,
    WonderSmith = 16,
    LifeBurst = 17,
    Rebound = 18,
    HollowDrive = 19,
    CrazyHigh = 20,
    AbsoluteFortressShot = 21,
    AbsoluteFortressBuff = 22,
    SystemVision = 23,
    HealingPrayer = 24,
    TresureBoost = 25,
    ElementFusion = 26,
    AutoShield = 27,
    AwakeningUCR037 = 28,
    ChangeBowFireMode = 29,
    LeadersBoostUCR038 = 30,
    EUniqueAbility_MAX = 31,
};

enum class EUniqueAbilityChainStartAttachType {
    None = 0,
    Character = 1,
    Weapon = 2,
    EUniqueAbilityChainStartAttachType_MAX = 3,
};

namespace EVG3DHudState {
    enum Type {
        Active = 0,
        IconDisp = 1,
        Hide = 2,
        None = 3,
        EVG3DHudState_MAX = 4,
    };
}

enum class EVG3DHudStatusType {
    Enemy = 0,
    Friend = 1,
    Npc = 2,
    Num = 3,
    None = 4,
    EVG3DHudStatusType_MAX = 5,
};

namespace EVGAIAimMode {
    enum Type {
        Normal = 0,
        Foot = 1,
        WeakPoint = 2,
        Node = 3,
        ENUM_MAX = 4,
        EVGAIAimMode_MAX = 5,
    };
}

enum class EVGAIEQSCategory {
    FindFiringSpot = 0,
    EVGAIEQSCategory_MAX = 1,
};

enum class EVGAINoiseType {
    None = 0,
    Hearing = 1,
    Optical = 2,
    HearingAndOptical = 3,
    Weapon = 4,
    HearingWithWeapon = 5,
    OpticalWithWeapon = 6,
    WeaponAdd = 8,
    WeaponAddHearing = 9,
    WeaponAddOprical = 10,
    EVGAINoiseType_MAX = 11,
};

enum class EVGAISkillCategory {
    Unknown = 0,
    Heal = 1,
    Recovery = 2,
    Rescue = 3,
    Buff = 4,
    Debuff = 5,
    Damage = 6,
    Recharge = 7,
    Dodge = 8,
    Dash = 9,
    Other = 10,
    EVGAISkillCategory_MAX = 11,
};

enum class EVGAISkillFlagBit {
    NeedShot = 0,
    NotForBoss = 1,
    Approach = 2,
    InAir = 3,
    InRange = 4,
    Grenade = 5,
    Untargeted = 6,
    Knife = 7,
    NotForFlying = 8,
    StopMoving = 9,
    Gadget = 10,
    Cover = 11,
    KneelingShot = 12,
    InputLever = 13,
    NoInputLever = 14,
    EVGAISkillFlagBit_MAX = 15,
};

enum class EVGAISkillSlot {
    Slot0 = 0,
    Slot1 = 1,
    Slot2 = 2,
    Slot3 = 3,
    Ultimate = 4,
    Num = 5,
    EVGAISkillSlot_MAX = 6,
};

enum class EVGAISkillTarget {
    None = 0,
    Self = 1,
    Friend = 2,
    Enemy = 4,
    All = 255,
    EVGAISkillTarget_MAX = 256,
};

enum class EVGAISkillTargetBit {
    Self = 0,
    Friend = 1,
    Enemy = 2,
    EVGAISkillTargetBit_MAX = 3,
};

enum class EVGANVfxOwnerType {
    Actor = 0,
    Weapon = 1,
    Camera = 2,
    Num = 3,
    EVGANVfxOwnerType_MAX = 4,
};

enum class EVGAccessoryCategory {
    Etc = 0,
    Hat = 1,
    Hood = 2,
    HairBand = 3,
    FullFace = 4,
    Glasses = 5,
    Mask = 6,
    Earring = 7,
    Ring = 8,
    Backpack = 9,
    None = 10,
    Num = 11,
    EVGAccessoryCategory_MAX = 12,
};

enum class EVGActMoveOp {
    None = 0,
    Set = 1,
    Add = 2,
    Mul = 3,
    Attenuation = 4,
    Num = 5,
    EVGActMoveOp_MAX = 6,
};

enum class EVGActMoveOpSG {
    None = 0,
    Set = 1,
    Add = 2,
    Mul = 3,
    Attenuation = 4,
    Num = 5,
    EVGActMoveOpSG_MAX = 6,
};

enum class EVGActMoveType {
    None = 0,
    Velocity = 1,
    Acceleration = 2,
    Num = 3,
    EVGActMoveType_MAX = 4,
};

enum class EVGActMoveTypeSG {
    None = 0,
    Velocity = 1,
    Acceleration = 2,
    Num = 3,
    EVGActMoveTypeSG_MAX = 4,
};

enum class EVGActionAttackShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Cylinder = 3,
    EVGActionAttackShape_MAX = 4,
};

enum class EVGActionBranch {
    Always = 0,
    Takeoff = 1,
    Landing = 2,
    Trigger = 3,
    AttackHit = 4,
    WallHit = 5,
    Random = 6,
    TriggerActionInterrupted = 7,
    FloorHit = 8,
    AttackAndFloorHit = 9,
    WallOrInvisibleWallWithHit = 10,
    TriggerAndFloorHit = 11,
    Num = 12,
    EVGActionBranch_MAX = 13,
};

namespace EVGActionEventState {
    enum Type {
        Air = 0,
        Hovering = 1,
        IgnoreGravity = 2,
        IgnoreHit = 3,
        IgnoreDamageReaction = 4,
        Invisible = 5,
        InvisibleWeapon = 6,
        InvisibleWeaponLeft = 7,
        InvisibleHUD = 8,
        InvisibleWeaponRight = 9,
        ExcludeSystemAssist = 10,
        Interruptible = 11,
        UnInterruptibleSub = 12,
        FootL = 13,
        FootR = 14,
        Invincible = 15,
        Chance = 16,
        Tumble = 17,
        AirUnControllable = 18,
        Fly = 19,
        OpenFairyWing = 20,
        IgnoreGravityAndContinueVelocity = 21,
        LockOnFriends = 22,
        LockOnCancel = 23,
        LockOnLerpUp = 24,
        LinkSkillReception = 25,
        CounterReception = 26,
        CanNotLockChange = 27,
        ForcedLockOn = 28,
        MagicAimMode = 29,
        Guard = 30,
        RotationTypeCamera = 31,
        SuperArmor = 32,
        IgnoreAimingRotation = 33,
        ScopeMode = 34,
        IgnoreAimingRotationOnlyRotation = 35,
        NotCamLockOn = 36,
        ForceInvisible = 37,
        DodgeReady = 38,
        InvincibleRim = 39,
        ADS = 40,
        ForceADSCancel = 41,
        ENUM_MAX = 42,
        None = 254,
        EVGActionEventState_MAX = 255,
    };
}

enum class EVGActionInputCancel {
    None = 0,
    Forward = 1,
    Back = 2,
    Side = 3,
    Num = 4,
    EVGActionInputCancel_MAX = 5,
};

namespace EVGActionLayer {
    enum Type {
        Base = 0,
        Sub = 1,
        Additive = 2,
        AdditiveSub = 3,
        Num = 4,
        EVGActionLayer_MAX = 5,
    };
}

enum class EVGActionState {
    Idle = 0,
    Walk = 1,
    Jog = 2,
    Run = 3,
    Kneeling = 4,
    Dead = 5,
    Air = 6,
    Jump = 7,
    Fall = 8,
    Land = 9,
    Down = 10,
    Rise = 11,
    Aim = 12,
    Fire = 13,
    Reload = 14,
    Weapon = 15,
    Attack = 16,
    Skill = 17,
    WeaponAction = 18,
    Guard = 19,
    Damage = 20,
    Wire = 21,
    Throwing = 22,
    Shift = 23,
    Back = 24,
    StartAction = 25,
    EndAction = 26,
    Turn = 27,
    Emotion = 28,
    FixedShooting = 29,
    GameOver = 30,
    DisableBlackHoleMovement = 31,
    Appear = 32,
    LinkSkill = 33,
    LinkSkillReception = 34,
    HeroicArts = 35,
    BurstDown = 36,
    Accel = 37,
    Hovering = 38,
    HoveringMove = 39,
    Step = 40,
    AccelAccumulate = 41,
    AccelFall = 42,
    FlyHoming = 43,
    FlyingIdle = 44,
    FlyingMove = 45,
    FlyingAccel = 46,
    FlyingTakeOff = 47,
    FlyingLanding = 48,
    FlyingAttack = 49,
    FlyingTurn = 50,
    Patrol = 51,
    RoleLink = 52,
    RunSecond = 53,
    SpeedUp = 54,
    SpeedDown = 55,
    HoveringUp = 56,
    HoveringDown = 57,
    LeftRight = 58,
    Nav = 59,
    Rescue = 60,
    Gimmick = 61,
    Num = 62,
    EVGActionState_MAX = 63,
};

enum class EVGAimAssistMode {
    Manual = 0,
    Auto = 1,
    Num = 2,
    EVGAimAssistMode_MAX = 3,
};

namespace EVGAnimAsset {
    enum Type {
        Invalid = 0,
        Sequence_0 = 1,
        Sequence_1 = 2,
        BlendSpace_0 = 3,
        BlendSpace_1 = 4,
        Montage = 5,
        Num = 6,
        EVGAnimAsset_MAX = 7,
    };
}

namespace EVGAnimSlot {
    enum Type {
        Base = 0,
        LayeredBlend = 1,
        AddBlend = 2,
        AddBlendSub = 3,
        Num = 4,
        EVGAnimSlot_MAX = 5,
    };
}

enum class EVGAreaFlagBit {
    None = 0,
    JumpClimb = 1,
    JumpFall = 2,
    Crouch = 3,
    Warp = 4,
    Obstacle = 5,
    DisableJumpPath = 6,
    EVGAreaFlagBit_MAX = 7,
};

enum class EVGAvatarItemAttachType {
    Hair = 0,
    Face = 1,
    Body = 2,
    Accessory0 = 3,
    Accessory1 = 4,
    Num = 5,
    EVGAvatarItemAttachType_MAX = 6,
};

enum class EVGAvatarItemCategory {
    Hair = 0,
    Face = 1,
    Body = 2,
    Accessory = 3,
    Num = 4,
    Unknown = 5,
    EVGAvatarItemCategory_MAX = 6,
};

enum class EVGAvatarItemGender {
    Male = 0,
    Female = 1,
    Common = 2,
    Num = 3,
    Unknown = 4,
    EVGAvatarItemGender_MAX = 5,
};

enum class EVGBTActorTarget {
    AttackTarget = 0,
    MoveTarget = 1,
    CommandTarget = 2,
    Leader = 3,
    Self = 4,
    Num = 5,
    EVGBTActorTarget_MAX = 6,
};

enum class EVGBTActorTargetBB {
    AttackTarget = 0,
    MoveTarget = 1,
    CommandTarget = 2,
    Leader = 3,
    Self = 4,
    BlackBoard = 5,
    Num = 6,
    EVGBTActorTargetBB_MAX = 7,
};

enum class EVGBTActorTargetBBNearestEnemy {
    AttackTarget = 0,
    MoveTarget = 1,
    CommandTarget = 2,
    Leader = 3,
    Self = 4,
    BlackBoard = 5,
    NearestEnemy = 6,
    Num = 7,
    EVGBTActorTargetBBNearestEnemy_MAX = 8,
};

enum class EVGBTAreaFlag {
    Jump = 0,
    Crouch = 1,
    Obstacle = 2,
    EVGBTAreaFlag_MAX = 3,
};

enum class EVGBTComparision {
    Equal = 0,
    NotEqual = 1,
    LessThan = 2,
    GreaterThan = 3,
    LessEqual = 4,
    GreaterEqual = 5,
    Num = 6,
    EVGBTComparision_MAX = 7,
};

namespace EVGBTD_CheckDistMode {
    enum Type {
        All = 0,
        IgnoreHeight = 1,
        HeightOnly = 2,
        ENUM_MAX = 3,
        EVGBTD_MAX = 4,
    };
}

enum class EVGBTDifficultyBit {
    Easy = 0,
    Normal = 1,
    Hard = 2,
    EVGBTDifficultyBit_MAX = 3,
};

enum class EVGBTDifficultyType {
    GameDifficulty = 0,
    AIDifficulty = 1,
    AIDifficulty2 = 2,
    Num = 3,
    EVGBTDifficultyType_MAX = 4,
};

enum class EVGBTDirectionType {
    Normal = 0,
    Yaw = 1,
    Pitch = 2,
    Num = 3,
    EVGBTDirectionType_MAX = 4,
};

enum class EVGBTDistanceType {
    LinearDistance = 0,
    MoveDistance = 1,
    Num = 2,
    EVGBTDistanceType_MAX = 3,
};

enum class EVGBTEnumBase {
    None = 0,
    EVGBTEnumBase_MAX = 1,
};

enum class EVGBTEval {
    Equal = 0,
    NotEqual = 1,
    LessThan = 2,
    GreaterThan = 3,
    LessEqual = 4,
    GreaterEqual = 5,
    Lowest = 6,
    Highest = 7,
    Num = 8,
    EVGBTEval_MAX = 9,
};

enum class EVGBTHeightType {
    TargetOffset = 0,
    World = 1,
    KeepTargetOffset = 2,
    KeepWorld = 3,
    Num = 4,
    EVGBTHeightType_MAX = 5,
};

enum class EVGBTLocationTarget {
    AttackTarget = 0,
    MoveTarget = 1,
    MoveLocation = 2,
    CommandTarget = 3,
    Leader = 4,
    HomeLocation = 5,
    Self = 6,
    Num = 7,
    EVGBTLocationTarget_MAX = 8,
};

enum class EVGBTLocationTargetBB {
    AttackTarget = 0,
    MoveTarget = 1,
    MoveLocation = 2,
    CommandTarget = 3,
    Leader = 4,
    HomeLocation = 5,
    Self = 6,
    BlackBoard = 7,
    Num = 8,
    EVGBTLocationTargetBB_MAX = 9,
};

enum class EVGBTMovementRule {
    Stop = 0,
    OrbitOfTarget = 1,
    AroundOfTarget = 2,
    RandomWalk = 3,
    BlackboardKey = 4,
    Num = 5,
    EVGBTMovementRule_MAX = 6,
};

enum class EVGBTMovementRuleInAir {
    ChangeAtLanding = 0,
    ChangeImmediate = 1,
    Num = 2,
    EVGBTMovementRuleInAir_MAX = 3,
};

enum class EVGBTObstacleTargetType {
    None = 0,
    Target = 1,
    TeamNearest = 2,
    EnemyNearest = 3,
    NUM = 4,
    EVGBTObstacleTargetType_MAX = 5,
};

enum class EVGBTTAnalogInputType {
    Left = 0,
    Right = 1,
    Num = 2,
    EVGBTTAnalogInputType_MAX = 3,
};

enum class EVGBTTInputType {
    Press = 0,
    Release = 1,
    Num = 2,
    EVGBTTInputType_MAX = 3,
};

enum class EVGBTTargetCondition {
    Hate = 0,
    LinearDistance = 1,
    MoveDistance = 2,
    Health = 3,
    Attack = 4,
    DPS = 5,
    Num = 6,
    EVGBTTargetCondition_MAX = 7,
};

enum class EVGBTTargetMask {
    All = 0,
    Alive = 1,
    Dead = 2,
    EVGBTTargetMask_MAX = 3,
};

enum class EVGBTTargetRole {
    All = 0,
    EVGBTTargetRole_MAX = 1,
};

enum class EVGBTTargetRule {
    None = 0,
    Hate1st = 1,
    Hate2nd = 2,
    Hate3rd = 3,
    Hate4th = 4,
    Hate5th = 5,
    Hate6th = 6,
    Hate7th = 7,
    Hate8th = 8,
    NearestLinear = 9,
    FarestLinear = 10,
    NearestMove = 11,
    FarestMove = 12,
    LowestHPRate = 13,
    HighestHPRate = 14,
    LowestHP = 15,
    HighestHP = 16,
    EVGBTTargetRule_MAX = 17,
};

enum class EVGBTTargetSelectType {
    None = 0,
    Target = 1,
    Condition = 2,
    Num = 3,
    EVGBTTargetSelectType_MAX = 4,
};

enum class EVGBTTargetTeam {
    Enemy = 1,
    TeamMate = 2,
    Friend = 4,
    TeamMateAndFriend = 6,
    All = 7,
    EVGBTTargetTeam_MAX = 8,
};

enum class EVGBTTargetType {
    Default = 0,
    Enemy = 1,
    Friend = 2,
    TeamMate = 3,
    None = 4,
    AttackTarget = 5,
    MoveTarget = 6,
    CommandTarget = 7,
    Leader = 8,
    Self = 9,
    Num = 10,
    EVGBTTargetType_MAX = 11,
};

enum class EVGBTTargetTypeBB {
    Default = 0,
    Enemy = 1,
    Friend = 2,
    TeamMate = 3,
    None = 4,
    AttackTarget = 5,
    MoveTarget = 6,
    CommandTarget = 7,
    Leader = 8,
    Self = 9,
    BlackBoard = 10,
    Num = 11,
    EVGBTTargetTypeBB_MAX = 12,
};

enum class EVGBTTurnMode {
    Default = 0,
    YawLeft = 1,
    YawRight = 2,
    Num = 3,
    EVGBTTurnMode_MAX = 4,
};

enum class EVGBTValueType {
    Direct = 0,
    BlackBoard = 1,
    Num = 2,
    EVGBTValueType_MAX = 3,
};

enum class EVGBTWeaponCategory {
    Melee = 0,
    Range = 1,
    BulletAndSword = 2,
    EVGBTWeaponCategory_MAX = 3,
};

enum class EVGBattleExit {
    None = 0,
    Clear = 1,
    FailureWithExterminate = 2,
    FailureWithTimeout = 3,
    FailureWithNpcOnlyPlatoon = 4,
    FailureWithRetire = 5,
    FailureWithDiedNpcGuard = 6,
    FailureWithLeave = 7,
    FailureWithNotReviveLeave = 8,
    Retire = 9,
    Restart = 10,
    Bye = 11,
    Transition = 12,
    EVGBattleExit_MAX = 13,
};

enum class EVGBattleState {
    None = 0,
    Start = 1,
    PlayerDemo = 2,
    QuestStart = 3,
    AfterJoinStart = 4,
    Main = 5,
    Clear = 6,
    ItemGet = 7,
    GameOver = 8,
    TimeOut = 9,
    SpotInstanceTermination = 10,
    ResultReady = 11,
    Result = 12,
    LeaveHalfway = 13,
    PostDemoEvent = 14,
    Transition = 15,
    WaitTransition = 16,
    Num = 17,
    EVGBattleState_MAX = 18,
};

enum class EVGBattleSyncStep {
    None = 0,
    CharacterReady = 1,
    EntryDemoEnd = 2,
    ResultReady = 3,
    ResultFinish = 4,
    EVGBattleSyncStep_MAX = 5,
};

enum class EVGBlendParam {
    None = 0,
    AimYaw = 1,
    AimPitch = 2,
    AimWalkLR = 3,
    AimWalkFB = 4,
    WalkToRun = 5,
    BackToBackJog = 6,
    HoveringMoveLR = 7,
    HoveringMoveFB = 8,
    VehicleTurn = 9,
    VehicleSpeed = 10,
    Num = 11,
    EVGBlendParam_MAX = 12,
};

enum class EVGBoneTransformMode {
    Ignore = 0,
    Replace = 1,
    Additive = 2,
    EVGBoneTransformMode_MAX = 3,
};

enum class EVGBulletLineType {
    Normal = 0,
    PhantomBullet = 1,
    Num = 2,
    EVGBulletLineType_MAX = 3,
};

enum class EVGButtonConditionEval {
    None = 0,
    Both = 1,
    Press = 2,
    Release = 3,
    Down = 4,
    Up = 5,
    NotPress = 6,
    Double = 7,
    Tap = 8,
    KeepDown = 9,
    KeyboardOnly = 10,
    Num = 11,
    EVGButtonConditionEval_MAX = 12,
};

enum class EVGCameraControl {
    Normal = 0,
    Reverse = 1,
    Num = 2,
    EVGCameraControl_MAX = 3,
};

enum class EVGCharaGender {
    Male = 0,
    Female = 1,
    Unknown = 2,
    Num = 3,
    EVGCharaGender_MAX = 4,
};

enum class EVGCharaRole {
    Assault = 0,
    Destroyer = 1,
    Sniper = 2,
    Engineer = 3,
    Tank = 4,
    Supporter = 5,
    Fighter = 6,
    Shooter = 7,
    Mage = 8,
    Support = 9,
    Num = 10,
    None = 11,
    EVGCharaRole_MAX = 12,
};

enum class EVGCharaRoleLinkActionType {
    MeleeAttack = 0,
    Shooting = 1,
    Defense = 2,
    ShootingAngle = 3,
    Num = 4,
    None = 5,
    EVGCharaRoleLinkActionType_MAX = 6,
};

enum class EVGCharaTeam {
    None = 0,
    Neutral = 1,
    Blue = 2,
    Red = 3,
    Num = 4,
    EVGCharaTeam_MAX = 5,
};

enum class EVGCharaType {
    Human = 0,
    Monster = 1,
    Mechanical = 2,
    Num = 3,
    EVGCharaType_MAX = 4,
};

enum class EVGCharaUnique {
    None = 0,
    UCR000 = 1,
    UCR001 = 2,
    UCR002 = 3,
    UCR003 = 4,
    UCR004 = 5,
    UCR005 = 6,
    UCR006 = 7,
    UCR007 = 8,
    UCR008 = 9,
    UCR009 = 10,
    UCR010 = 11,
    UCR011 = 12,
    UCR012 = 13,
    UCR013 = 14,
    UCR014 = 15,
    UCR015 = 16,
    UCR016 = 17,
    UCR017 = 18,
    UCR018 = 19,
    UCR019 = 20,
    UCR020 = 21,
    UCR021 = 22,
    UCR022 = 23,
    UCR023 = 24,
    UCR024 = 25,
    UCR025 = 26,
    UCR026 = 27,
    UCR027 = 28,
    UCR028 = 29,
    UCR029 = 30,
    UCR030 = 31,
    UCR031 = 32,
    UCR032 = 33,
    UCR033 = 34,
    UCR034 = 35,
    UCR035 = 36,
    UCR036 = 37,
    UCR037 = 38,
    UCR038 = 39,
    UCR039 = 40,
    UCR040 = 41,
    UCR041 = 42,
    UCR042 = 43,
    UCR043 = 44,
    UCR044 = 45,
    UCR045 = 46,
    UCR046 = 47,
    UCR047 = 48,
    UCR048 = 49,
    UCR099 = 50,
    Num = 51,
    EVGCharaUnique_MAX = 52,
};

enum class EVGCharacterFigureSettingAxisType {
    X = 0,
    Y = 1,
    Z = 2,
    XY = 3,
    XZ = 4,
    YZ = 5,
    XYZ = 6,
    EVGCharacterFigureSettingAxisType_MAX = 7,
};

enum class EVGCharacterFigureSettingGroup {
    HeadSize = 0,
    NeckLength = 1,
    NeckThickness = 2,
    ChestSize = 3,
    BrestSize = 4,
    ArmLength = 5,
    ArmThickness = 6,
    HandSize = 7,
    TorsoLength = 8,
    TorsoThickness = 9,
    HipSize = 10,
    LegLength = 11,
    LegThickness = 12,
    EntireScaling = 13,
    Num = 14,
    EVGCharacterFigureSettingGroup_MAX = 15,
};

enum class EVGCharacterFigureSettingTransformType {
    Translation = 0,
    Rotation = 1,
    Scale = 2,
    EVGCharacterFigureSettingTransformType_MAX = 3,
};

enum class EVGCheckObstacleChannel {
    Weapon = 0,
    CharaBodyL = 1,
    EVGCheckObstacleChannel_MAX = 2,
};

enum class EVGControllerType {
    TypeA = 0,
    TypeB = 1,
    TypeC = 2,
    Normal_TypeA = 3,
    Normal_TypeB = 4,
    Normal_TypeC = 5,
    Flight_TypeA = 6,
    Flight_TypeB = 7,
    Flight_TypeC = 8,
    Range_TypeA = 9,
    Range_TypeB = 10,
    Range_TypeC = 11,
    Range_TypeD = 12,
    Num = 13,
    EVGControllerType_MAX = 14,
};

enum class EVGDamageAttr {
    Range = 0,
    Melee = 1,
    Skill = 2,
    Bullet = 3,
    IgnoreJustDodge = 4,
    IgnoreJustGuard = 5,
    IgnoreInvinciblePlayer = 6,
    IgnoreGuts = 7,
    GroundDamage = 8,
    GimmickDamage = 9,
    RangeWeaponAttack = 10,
    Critical = 11,
    Parriable = 12,
    Penetrate = 13,
    CounterPenetrate = 14,
    GuardPenetrate = 15,
    ForceReaction = 16,
    ArmorBreakable = 17,
    ShieldBreak = 18,
    ChargeAttack = 19,
    HideDamageValue = 20,
    HideHitEffect = 21,
    HideHitEffectStatic = 22,
    NoBlockingStatic = 23,
    ReduceNPCDamage = 24,
    FireWallReduceNPCDamage = 25,
    AilmentDamage = 26,
    BuffDamage = 27,
    SelfHarm = 28,
    NotWeaponAttackValue = 29,
    LinkArtsDamage = 30,
    SpecialArtsDamage = 31,
    SwitchChainEntryDamage = 32,
    SwitchChainStartReceptionDamage = 33,
    Projectile = 34,
    IgnoreAddUniqueAbilityGauge = 35,
    RemoveAilmentMusicNote = 36,
    UCR012IgnoreBulletChange = 37,
    UCR017SoundBombGlow = 38,
    BOSS004DetonationMine = 39,
    Rolelink = 40,
    NoHitThroughWall = 41,
    Num = 42,
    EVGDamageAttr_MAX = 43,
};

enum class EVGDamageReactionActionIdComparison {
    Playing = 0,
    NotPlaying = 1,
    Num = 2,
    EVGDamageReactionActionIdComparison_MAX = 3,
};

enum class EVGDamageReactionActionStateComparison {
    Valid = 0,
    Invalid = 1,
    Num = 2,
    EVGDamageReactionActionStateComparison_MAX = 3,
};

enum class EVGDamageReactionExtra {
    Parts = 0,
    Motion = 1,
    Wire = 2,
    CancelAnimation = 3,
    ForciblyCancelTheAnimation = 4,
    Attribute = 5,
    Unique = 6,
    Num = 7,
    EVGDamageReactionExtra_MAX = 8,
};

enum class EVGDataBaseType {
    None = 0,
    Battle = 1,
    World = 2,
    System = 3,
    Menu = 4,
    Weapon = 5,
    DLC = 6,
    Num = 7,
    EVGDataBaseType_MAX = 8,
};

enum class EVGDeadIconState {
    Active = 0,
    Hide = 1,
    None = 2,
    EVGDeadIconState_MAX = 3,
};

enum class EVGDeadIconType {
    Dead = 0,
    Down = 1,
    EVGDeadIconType_MAX = 2,
};

namespace EVGDebugSound {
    enum Type {
        MUTE = 0,
        CATEGORY_MUTE = 1,
        VOLUME = 2,
        CATEGORY_VOLUME = 3,
        ENUM_MAX = 4,
        EVGDebugSound_MAX = 5,
    };
}

namespace EVGDialogButton {
    enum Type {
        Okay = 0,
        Yes = 1,
        No = 2,
        Cancel = 3,
        Close = 4,
        COMMON_ENUM_MAX = 5,
        Strengthen = 6,
        Decomposition = 7,
        MySet = 8,
        MarkAllOpend = 9,
        Retry = 10,
        Retire = 11,
        Keep = 12,
        Destruct = 13,
        Continue = 14,
        CharacterInfo = 15,
        Option = 16,
        Restart = 17,
        ReturnSelect = 18,
        WalkOut = 19,
        Finish = 20,
        Generate = 21,
        Search = 22,
        FriendRequest = 23,
        InviteHome = 24,
        LookPlayerCard = 25,
        Unfriend = 26,
        LiftApplication = 27,
        ConsentApplication = 28,
        RejectApplication = 29,
        RegistBlockList = 30,
        LiftBlockList = 31,
        ReportViolation = 32,
        LookGamerCard = 33,
        Buy = 34,
        Exchange = 35,
        BuyMedal = 36,
        SendReport = 37,
        GroupLeave = 38,
        TransferHost = 39,
        GroupMemberKick = 40,
        AllDecomposition = 41,
        PartialDecomposition = 42,
        GoodLuck = 43,
        Luck = 44,
        NotUse = 45,
        EffectSphere = 46,
        ChangeEffect = 47,
        UseInheritanceCrystal = 48,
        UseSyntheticItem = 49,
        EquipRankUp = 50,
        GreatLuck = 51,
        TalismanRework = 52,
        ENUM_MAX = 53,
        EVGDialogButton_MAX = 54,
    };
}

namespace EVGDialogButtonStyle {
    enum Type {
        None = 0,
        Okay = 1,
        Yes = 2,
        YesNo = 6,
        Cancel = 8,
        OKCancel = 9,
        YesNoCancel = 14,
        Close = 16,
        ENUM_MAX = 17,
        EVGDialogButtonStyle_MAX = 18,
    };
}

enum class EVGDodgeAction {
    Rolling = 0,
    Step = 1,
    Jump = 2,
    None = 255,
    EVGDodgeAction_MAX = 256,
};

enum class EVGDodgeUnitBit {
    ALL = 0,
    ATTACKTARGET = 1,
    EVGDodgeUnitBit_MAX = 2,
};

enum class EVGFPSCheckerFPSRange {
    _00_10 = 0,
    _10_20 = 1,
    _20_30 = 2,
    _30_40 = 3,
    _40_50 = 4,
    _50_60 = 5,
    _60_70 = 6,
    _70_80 = 7,
    _80_90 = 8,
    _90_INF = 9,
    Num = 10,
    EVGFPSCheckerFPSRange_MAX = 11,
};

enum class EVGFacialExpressionPattern {
    Normal = 0,
    Serious = 1,
    Smile1 = 2,
    Smile2 = 3,
    Smile3 = 4,
    SmileNormal = 5,
    SmileHardA = 6,
    SmileHardB = 7,
    SmileHardC = 8,
    Shout = 9,
    Anger = 10,
    AngerNormal = 11,
    Fear = 12,
    Sorrow = 13,
    Notice = 14,
    Surprise = 15,
    Chant = 16,
    Shy = 17,
    Worry = 18,
    Damage = 19,
    Down = 20,
    Dead = 21,
    Spirit = 22,
    DressUp = 23,
    Think = 24,
    SpecialArts = 25,
    Awaking = 26,
    BlinkUp = 27,
    BlinkDown = 28,
    Num = 29,
    EVGFacialExpressionPattern_MAX = 30,
};

enum class EVGFacialPart {
    Upper = 0,
    Lower = 1,
    All = 2,
    Num = 3,
    EVGFacialPart_MAX = 4,
};

enum class EVGFootSoundMode {
    Player = 0,
    Friend = 1,
    Enemy = 2,
    Player_BoB = 3,
    Friend_BoB = 4,
    Enemy_BoB = 5,
    EVGFootSoundMode_MAX = 6,
};

enum class EVGFrameRateType {
    FrameRate_30 = 0,
    FrameRate_60 = 1,
    Num = 2,
    EVGFrameRateType_MAX = 3,
};

enum class EVGGameDifficulty {
    Easy = 0,
    Normal = 1,
    Hard = 2,
    Num = 3,
    EVGGameDifficulty_MAX = 4,
};

enum class EVGGameEventCharacterAnimLayer {
    Base = 0,
    Overlay = 1,
    EVGGameEventCharacterAnimLayer_MAX = 2,
};

enum class EVGGenvidCommand {
    None = 0,
    PlayerKill = 1,
    BossKill = 2,
    Num = 3,
    EVGGenvidCommand_MAX = 4,
};

enum class EVGGraphicsQualityLevel {
    Low = 0,
    Middle = 1,
    High = 2,
    Ideal = 3,
    Off = 4,
    Num = 5,
    EVGGraphicsQualityLevel_MAX = 6,
};

enum class EVGHeroImpersonatorCharacter {
    None = 0,
    Kureha = 1,
    Zeliska = 2,
    Itsuki = 3,
    Daisy = 4,
    Python = 5,
    BazaltJoe = 6,
    Kirito = 7,
    Kiriko = 8,
    Asuna = 9,
    Sinon = 10,
    Leafa = 11,
    Yui = 12,
    Lisbeth = 13,
    Silica = 14,
    Yuuki = 15,
    Argo = 16,
    Klein = 17,
    Agil = 18,
    Sterben = 19,
    Spiegel = 20,
    LLENN = 21,
    Fukaziroh = 22,
    Pitohui = 23,
    M = 24,
    Premiere = 25,
    Strea = 26,
    Philia = 27,
    Rain = 28,
    Yamikaze = 29,
    MusketeerX = 30,
    Dyne = 31,
    Shirley = 32,
    Clarence = 33,
    Lievre = 34,
    Alice = 35,
    Eugeo = 36,
    Subtilizer = 37,
    Seven = 38,
    Yuna = 39,
    Eiji = 40,
    Sachi = 41,
    Num = 42,
    EVGHeroImpersonatorCharacter_MAX = 43,
};

enum class EVGHeroImpersonatorRequiredContent {
    None = 0,
    Num = 1,
    EVGHeroImpersonatorRequiredContent_MAX = 2,
};

enum class EVGHeroSelectableCharacter {
    Kirito = 0,
    Kiriko = 1,
    Asuna = 2,
    Sinon = 3,
    Leafa = 4,
    Lisbeth = 5,
    Silica = 6,
    Yuuki = 7,
    Argo = 8,
    Klein = 9,
    Agil = 10,
    Kureha = 11,
    Zeliska = 12,
    Itsuki = 13,
    BazaltJoe = 14,
    LLENN = 15,
    Fukaziroh = 16,
    Pitohui = 17,
    M = 18,
    Premiere = 19,
    Strea = 20,
    Philia = 21,
    Rain = 22,
    Yamikaze = 23,
    MusketeerX = 24,
    Dyne = 25,
    Shirley = 26,
    Clarence = 27,
    Alice = 28,
    Eugeo = 29,
    Subtilizer = 30,
    Sterben = 31,
    Lievre = 32,
    Seven = 33,
    Yuna = 34,
    Eiji = 35,
    Sachi = 36,
    Num = 37,
    None = 38,
    EVGHeroSelectableCharacter_MAX = 39,
};

namespace EVGHidden {
    enum Type {
        ActionState = 0,
        Demo = 1,
        Owner = 2,
        Accessory = 3,
        Loading = 4,
        Warp = 5,
        BeforeFirstAction = 6,
        MeshVisibility = 7,
        Npc = 8,
        UniqueAbility = 9,
        InvisibleSpawn = 10,
        Num = 11,
        EVGHidden_MAX = 12,
    };
}

enum class EVGHitType {
    Invalid = 0,
    Block = 1,
    Normal = 2,
    Critical = 3,
    WeakPoint = 4,
    Tolerance = 5,
    Effective = 6,
    Setoff = 7,
    Num = 8,
    EVGHitType_MAX = 9,
};

namespace EVGHudPlayerSkillState {
    enum Type {
        Use = 0,
        Charge = 1,
        Enable = 2,
        Disable = 3,
        EnableUnlock = 4,
        EVGHudPlayerSkillState_MAX = 5,
    };
}

namespace EVGIKLayer {
    enum Type {
        Top = 0,
        High = 1,
        Normal = 2,
        Default = 3,
        Num = 4,
        EVGIKLayer_MAX = 5,
    };
}

namespace EVGIKState {
    enum Type {
        Off = 0,
        On = 1,
        None = 2,
        None_Delayed = 3,
        EVGIKState_MAX = 4,
    };
}

namespace EVGIKType {
    enum Type {
        LeftHand_toWeapon = 0,
        Demo_RightHand_Free = 1,
        Num = 2,
        EVGIKType_MAX = 3,
    };
}

namespace EVGInputKeyOption {
    enum Type {
        None = 0,
        Skill = 1,
        Guard = 2,
        ENUM_MAX = 3,
        EVGInputKeyOption_MAX = 4,
    };
}

enum class EVGItemCategory {
    Weapon = 0,
    Bullet = 1,
    Costume = 2,
    Accessory = 3,
    Gadget = 4,
    Material = 5,
    KeyItem = 6,
    WeaponSkin = 7,
    PassiveSkill = 8,
    OrnamentFinger = 9,
    OrnamentArm = 10,
    OrnamentNeck = 11,
    Decoration = 12,
    PlayerCardIllustration = 13,
    Col = 14,
    MemoryCrystal = 15,
    SyntheticItem = 16,
    EnhancementMaterialZ = 17,
    Stamp = 18,
    TalismanMoney = 19,
    Talisman = 20,
    CharacterReleaseItem = 21,
    None = 22,
    Num = 23,
    EVGItemCategory_MAX = 24,
};

enum class EVGItemRarity {
    Common = 0,
    Uncommon = 1,
    Rare = 2,
    Epic = 3,
    Legendary = 4,
    Num = 5,
    EVGItemRarity_MAX = 6,
};

enum class EVGKnockBackFactor {
    None = 0,
    CauserDirection = 1,
    CauserToTarget = 2,
    AttackerDirection = 3,
    AttackerRelativeAngle = 4,
    HitPointRelativeAngle = 5,
    Num = 6,
    EVGKnockBackFactor_MAX = 7,
};

enum class EVGKnockBackRotation {
    None = 0,
    FrontFace = 1,
    BackFace = 2,
    Left = 3,
    Right = 4,
    AutoFrontBack = 5,
    Num = 6,
    EVGKnockBackRotation_MAX = 7,
};

enum class EVGLeverConditionEval {
    None = 0,
    Neutral = 1,
    Any = 2,
    Up = 3,
    Down = 4,
    Left = 5,
    Right = 6,
    Angle = 7,
    AngleAndValue = 8,
    Num = 9,
    EVGLeverConditionEval_MAX = 10,
};

enum class EVGLock {
    Prey = 0,
    All = 1,
    Num = 2,
    None = 3,
    EVGLock_MAX = 4,
};

enum class EVGMainMenuType {
    CharacterMember = 0,
    Character = 1,
    Quest = 2,
    Map = 3,
    Community = 4,
    PlayerCard = 5,
    System = 6,
    DataBase = 7,
    Num = 8,
    None = 9,
    EVGMainMenuType_MAX = 10,
};

enum class EVGMapGameEventRequiredContent {
    None = 0,
    Num = 1,
    EVGMapGameEventRequiredContent_MAX = 2,
};

enum class EVGMapIconType {
    Player = 0,
    PlayerLeader = 1,
    Team1 = 2,
    Team2 = 3,
    Team3 = 4,
    Team4 = 5,
    Team5 = 6,
    TeamLeader1 = 7,
    TeamLeader2 = 8,
    TeamLeader3 = 9,
    TeamLeader4 = 10,
    TeamLeader5 = 11,
    Enemy = 12,
    Boss = 13,
    UniqueEnemy = 14,
    NamedEnemy = 15,
    Treasure = 16,
    CurrentTarget = 17,
    CurrentSubTarget = 18,
    CurrentHardTarget = 19,
    SubTarget = 20,
    Mission = 21,
    MissionRange = 22,
    MissionRangeWhite = 23,
    MissionRangeOrange = 24,
    MissionRangeRed = 25,
    MissionTargetEnemy = 26,
    MissionTargetNpc = 27,
    Ripples = 28,
    Console = 29,
    FastTravelPoint = 30,
    FastTravelRoute = 31,
    FastTravelRoute_Whole = 32,
    TestRoom = 33,
    Bridge = 34,
    RoadClosed = 35,
    DoorOpened = 36,
    Statue = 37,
    Treasure_Gold = 38,
    Treasure_Silver = 39,
    Treasure_Bronze = 40,
    SynchroCounterCircle = 41,
    EmphasisUser = 42,
    PunchingBag = 43,
    StartBattleWithNamedEnemy = 44,
    OtherPlayer = 45,
    LevelInfo = 46,
    DataCell = 47,
    Remnant = 48,
    DungeonMissionRange = 49,
    DungeonMissionRangeWhite = 50,
    DungeonMissionRangeOrange = 51,
    DungeonMissionRangeRed = 52,
    Harvest = 53,
    Tower1 = 54,
    Tower2 = 55,
    Tower3 = 56,
    Tower4 = 57,
    Tower5 = 58,
    GrandTower = 59,
    Unknown = 60,
    MainTarget = 61,
    AccidentEnemy = 62,
    PlayerPin = 63,
    Team1Pin = 64,
    Team2Pin = 65,
    Team3Pin = 66,
    Team4Pin = 67,
    Team5Pin = 68,
    FoundEnemyPin = 69,
    FoundTreasurePin = 70,
    SearchPin = 71,
    GatherPin = 72,
    DefendPin = 73,
    ThereSomethingPin = 74,
    SupportPin = 75,
    TargetEnemyPin = 76,
    TargetTreasurePin = 77,
    TargetAddonPin = 78,
    TargetTrapPin = 79,
    TargetOffenceTowerPin = 80,
    TargetDefenceTowerPin = 81,
    TargetHelpPin = 82,
    TargetRescuePin = 83,
    OpenedGoldenTreasureBox = 84,
    GimmickBattery = 85,
    None = 86,
    SignalBegin = 63,
    SignalEnd = 84,
    Num = 85,
    EVGMapIconType_MAX = 87,
};

enum class EVGMapObjectFindState {
    Unknown = 0,
    NotFound = 1,
    Found = 2,
    Num = 3,
    EVGMapObjectFindState_MAX = 4,
};

enum class EVGMapObjectNameDisplayType {
    Hide = 0,
    Focus = 1,
    Visible = 2,
    Num = 3,
    EVGMapObjectNameDisplayType_MAX = 4,
};

enum class EVGMapSoundGameMode {
    All = 0,
    Num = 1,
    EVGMapSoundGameMode_MAX = 2,
};

enum class EVGMapTravelListState {
    AreaSelect = 0,
    MapSelect = 1,
    TravelTargetSelect = 2,
    Num = 3,
    EVGMapTravelListState_MAX = 4,
};

enum class EVGMapWidgetControlMode {
    Standard = 0,
    Quest = 1,
    Num = 2,
    EVGMapWidgetControlMode_MAX = 3,
};

enum class EVGMapWidgetState {
    In = 0,
    Out = 1,
    Idle = 2,
    Hide = 3,
    Num = 4,
    EVGMapWidgetState_MAX = 5,
};

enum class EVGMaterialParamType {
    Scalar = 0,
    Color = 1,
    Num = 2,
    EVGMaterialParamType_MAX = 3,
};

enum class EVGMaterialPriority {
    StatusAilment = 0,
    ExtraMode = 1,
    StatusBuff = 2,
    Action = 3,
    Damage = 4,
    PartsBreak = 5,
    Highest = 6,
    EVGMaterialPriority_MAX = 7,
};

enum class EVGMeshVisualCustomizeCategory {
    HairBase = 0,
    HairMesh = 1,
    Eyebrow = 2,
    LeftEye = 3,
    RightEye = 4,
    Lip = 5,
    Makeup = 6,
    Clothes = 7,
    Skin = 8,
    Accessory = 9,
    Weapon = 10,
    Num = 11,
    Unknown = 12,
    EVGMeshVisualCustomizeCategory_MAX = 13,
};

enum class EVGMeshVisualCustomizeMeshType {
    Hair = 0,
    Face = 1,
    Body = 2,
    Accessory = 3,
    Weapon = 4,
    Num = 5,
    Unknown = 6,
    EVGMeshVisualCustomizeMeshType_MAX = 7,
};

enum class EVGMiniMapRange {
    Normal = 0,
    Far = 1,
    Num = 2,
    EVGMiniMapRange_MAX = 3,
};

enum class EVGOptionSetting {
    None = 0,
    BGMVolume = 1,
    SEVolume = 2,
    VoiceVolume = 3,
    CameraSpeedX = 4,
    CameraSpeedY = 5,
    AimCameraSpeedX = 6,
    AimCameraSpeedY = 7,
    ScopeCameraSpeedX = 8,
    ScopeCameraSpeedY = 9,
    CameraHorizontal = 10,
    CameraVertical = 11,
    ControllerType = 12,
    ControllerVibration = 13,
    StatusDisplay = 14,
    StatusDisplayAlways = 15,
    FriendStatus3DDisplay = 16,
    EnemyStatus3DDisplay = 17,
    GunSightDisplay = 18,
    MiniMapDirectionFixed = 19,
    MiniMapDisplay = 20,
    MiniMapRange = 21,
    PriseDisplay = 22,
    DamageDisplay = 23,
    LogWindowDisplay = 24,
    MouseCursorIconDisplay = 25,
    ScreenBrightness = 26,
    MessageSpeed = 27,
    DemoSubtitleDisplay = 28,
    Difficulty = 29,
    SendPlayerCard = 30,
    ReceivePlayerCard = 31,
    JoinAfasys = 32,
    VoiceChat = 33,
    AimAssist = 34,
    IncreaseReputation = 35,
    Num = 36,
    EVGOptionSetting_MAX = 37,
};

enum class EVGPacketType {
    None = 0,
    SkillBulletRemove = 1,
    SkillAreaSpawn = 2,
    SkillBeaconHit = 3,
    GadgetKnifeRemove = 4,
    GadgetInstallation = 5,
    UltimateSniperRemove = 6,
    UltimateLauncherRemove = 7,
    UltimateLauncherSecondFire = 8,
    UltimateLauncherAreaSpawn = 9,
    EVGPacketType_MAX = 10,
};

namespace EVGPadDataType {
    enum Type {
        Character = 0,
        FocusedUI = 1,
        Num = 2,
        EVGPadDataType_MAX = 3,
    };
}

namespace EVGPadKey {
    enum Type {
        AL_Up = 0,
        AL_Down = 1,
        AL_Left = 2,
        AL_Right = 3,
        DL_Up = 4,
        DL_Down = 5,
        DL_Left = 6,
        DL_Right = 7,
        AR_Up = 8,
        AR_Down = 9,
        AR_Left = 10,
        AR_Right = 11,
        DR_Up = 12,
        DR_Down = 13,
        DR_Left = 14,
        DR_Right = 15,
        L1 = 16,
        L2 = 17,
        L3 = 18,
        R1 = 19,
        R2 = 20,
        R3 = 21,
        Select = 22,
        Start = 23,
        ML_Up = 24,
        ML_Down = 25,
        ML_Left = 26,
        ML_Right = 27,
        Num = 28,
        Decide = 29,
        Cancel = 30,
        None = 31,
        EVGPadKey_MAX = 32,
    };
}

enum class EVGPhysicsBodyParam {
    InertiaTensorScaleX = 0,
    InertiaTensorScaleY = 1,
    InertiaTensorScaleZ = 2,
    CenterOfMassOffsetX = 3,
    CenterOfMassOffsetY = 4,
    CenterOfMassOffsetZ = 5,
    EVGPhysicsBodyParam_MAX = 6,
};

enum class EVGPhysicsParam {
    BodyRotationX = 0,
    BodyRotationY = 1,
    BodyRotationZ = 2,
    ThresholdVelocity = 3,
    LinearDamping_Normal = 4,
    AngularDamping_Normal = 5,
    LinearDamping_Fast = 6,
    AngularDamping_Fast = 7,
    BrakeVelocity = 8,
    LinearDamping_Brake = 9,
    AngularDamping_Brake = 10,
    KeepDampingFrame_Brake = 11,
    BackVelocity = 12,
    LinearDamping_Back = 13,
    AngularDamping_Back = 14,
    JumpVelocity = 15,
    LinearDamping_Jump = 16,
    AngularDamping_Jump = 17,
    FallVelocity = 18,
    LinearDamping_Fall = 19,
    AngularDamping_Fall = 20,
    VelocityFactor_Stop = 21,
    LinearDamping_Stop = 22,
    AngularDamping_Stop = 23,
    StartAcceleVelocity = 24,
    VelocityFactor_Start = 25,
    LinearDamping_Start = 26,
    AngularDamping_Start = 27,
    KeepDampingFrame_Start = 28,
    ControlledInTurning_Inside = 29,
    ControlledInTurning_Outside = 30,
    VelocityFactor_Turn = 31,
    LinearDamping_Turn = 32,
    AngularDamping_Turn = 33,
    CollisionDisable = 34,
    ResetDistanceActor = 35,
    PitchLimitUpper = 36,
    PitchLimitLower = 37,
    PitchScale = 38,
    PitchOffset = 39,
    ChangeBaseBoneToHead = 40,
    ResetDistanceBase = 41,
    EVGPhysicsParam_MAX = 42,
};

enum class EVGPhysicsShape {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Cylinder = 3,
    Invalid = 255,
    EVGPhysicsShape_MAX = 256,
};

enum class EVGPlatformKeyOptionSetting {
    Forward = 0,
    Back = 1,
    Right = 2,
    Left = 3,
    CameraUp = 4,
    CameraDown = 5,
    CameraRight = 6,
    CameraLeft = 7,
    MoveChange = 8,
    Squat = 9,
    Step = 10,
    Jump = 11,
    UFG = 12,
    PalletChange = 13,
    Reload = 14,
    ReticleChange = 15,
    BalletCircleChange = 16,
    Shift = 17,
    Shot = 18,
    Aim = 19,
    WeponChange = 20,
    QuickGadget1 = 21,
    QuickGadget2 = 22,
    QuickGadget3 = 23,
    QuickGadget4 = 24,
    Pause = 25,
    PartyCommand = 26,
    GoodAction = 27,
    Emote = 28,
    FixedFormSentence = 29,
    EVGPlatformKeyOptionSetting_MAX = 30,
};

enum class EVGPlatformOptionSetting {
    WindowMode = 0,
    ScreenResolution = 1,
    ScreenPercentage = 2,
    VSync = 3,
    FrameRate = 4,
    ScreenSpaceAmbientOcclusion = 5,
    DepthOfField = 6,
    MotionBlur = 7,
    AntiAliasingQuality = 8,
    ShadowQuality = 9,
    TextureQuality = 10,
    KeyAssignment = 11,
    Language = 12,
    EVGPlatformOptionSetting_MAX = 13,
};

enum class EVGPlayerActivityType {
    CreateCostume = 0,
    CustomizeWeapon = 1,
    AppreciateItem = 2,
    ExchangeMedal = 3,
    PurchaseInformation = 4,
    GiveMoneyToAfasys = 5,
    ArrangeOutfit = 6,
    OnlineCoopBossDefeat = 7,
    OnlineBattleWin = 8,
    Present = 9,
    Date = 10,
    Sleepover = 11,
    ExtraCoopQuestCleared = 12,
    HeroSingleQuestCleared = 13,
    HeroPartyQuestCleared = 14,
    Num = 15,
    EVGPlayerActivityType_MAX = 16,
};

enum class EVGPlayingCountCategory {
    PlayerCharacter = 0,
    FriendCharacterVoice = 1,
    FriendCharacterSE = 2,
    FriendCharacterStageSE = 3,
    EnemyCharacterVoice = 4,
    EnemyCharacterSE = 5,
    EnemyBossCharacterSE = 6,
    SystemSE = 7,
    GimmickSE = 8,
    OtherSound = 9,
    Num = 10,
    EVGPlayingCountCategory_MAX = 11,
};

namespace EVGRegion {
    enum Type {
        Jp = 0,
        Us = 1,
        Eu = 2,
        Asia = 3,
        Other = 4,
        Num = 5,
        EVGRegion_MAX = 6,
    };
}

enum class EVGRegionBit {
    Jp = 0,
    Us = 1,
    Eu = 2,
    Asia = 3,
    Other = 4,
    EVGRegionBit_MAX = 5,
};

enum class EVGRelativeLeverConditionEval {
    None = 0,
    Camera = 1,
    Actor = 2,
    AutoChange = 3,
    LockOnTarget = 4,
    DodgeStepOnly = 5,
    Num = 6,
    EVGRelativeLeverConditionEval_MAX = 7,
};

enum class EVGRoamCharacterEffectType {
    INVALID = 0,
    Spawn = 1,
    Goal = 2,
    Emote = 3,
    EVGRoamCharacterEffectType_MAX = 4,
};

enum class EVGRunMode {
    Normal = 0,
    Runnable = 1,
    KeepRunning = 2,
    Num = 3,
    EVGRunMode_MAX = 4,
};

enum class EVGScreenFadeType {
    FadeOut = 0,
    FadeIn = 1,
    Invalid = 2,
    EVGScreenFadeType_MAX = 3,
};

namespace EVGSkillAttr {
    enum Type {
        None = 0,
        RotateToInput = 1,
        RotateToCamera = 2,
        AirExtend = 3,
        AirOnly = 4,
        StartUnusable = 5,
        DisableOnAttack = 6,
        SecondStageAir = 7,
        HealItem = 8,
        Timer = 9,
        Num = 10,
        EVGSkillAttr_MAX = 11,
    };
}

enum class EVGSkillOffsetInput {
    NoCheck = 0,
    Neutral = 1,
    LeverLeft = 2,
    LeverRight = 3,
    LeverFront = 4,
    LeverBack = 5,
    EVGSkillOffsetInput_MAX = 6,
};

enum class EVGSkillOffsetState {
    All = 0,
    Air = 1,
    Kneel = 2,
    Fly = 3,
    Strengthened = 4,
    StrengthenedAir = 5,
    StrengthenedFly = 6,
    EVGSkillOffsetState_MAX = 7,
};

enum class EVGSkillOffsetWeapon {
    All = 0,
    Unarmed = 1,
    HandGun_WG2 = 2,
    ShotGun_WG1 = 3,
    SubMachineGun_WG1 = 4,
    SubMachineGun_WG2 = 5,
    AssaultRifle_WG1 = 6,
    SniperRifle_WG1 = 7,
    HeavyFirearms_WG4 = 8,
    Launcher_WG1 = 9,
    Launcher_WG3 = 10,
    Sword_WS1 = 11,
    BulletAndSword_WW1 = 12,
    TwoHand_WG5 = 13,
    EVGSkillOffsetWeapon_MAX = 14,
};

enum class EVGSkillSlot {
    Slot0 = 0,
    Slot1 = 1,
    Slot2 = 2,
    Slot3 = 3,
    WeaponAction0 = 4,
    WeaponAction1 = 5,
    SpecialArts = 6,
    Injection = 7,
    SlotMax = 8,
    EVGSkillSlot_MAX = 9,
};

enum class EVGSkillType {
    HandGun = 0,
    ShotGun = 1,
    SubMachineGun = 2,
    AssaultRifle = 3,
    SniperRifle = 4,
    HeavyFirearms = 5,
    Launcher = 6,
    Sword = 7,
    Rapier = 8,
    LongBlade = 9,
    TwoHandedAxe = 10,
    DualSword = 11,
    Katana = 12,
    Mace = 13,
    Dagger = 14,
    Claw = 15,
    Mic = 16,
    Shield = 17,
    SwordAndShield = 18,
    BulletAndSword = 19,
    GreatSword = 20,
    TwoHandedSpear = 21,
    Scythe = 22,
    Diary = 23,
    Bow = 24,
    Gadget = 25,
    Num = 26,
    None = 27,
    EVGSkillType_MAX = 28,
};

enum class EVGSkillUnique {
    None = 0,
    GadgetBuff = 1,
    GadgetProjectile = 2,
    GadgetInstallation = 3,
    GadgetKnife = 4,
    GadgetCamouflage = 5,
    Parry = 6,
    SingleStatusBuff = 7,
    AreaStatusBuff = 8,
    SingleBullet = 9,
    MultistageBullet = 10,
    Num = 11,
    EVGSkillUnique_MAX = 12,
};

namespace EVGSoundAisac {
    enum Type {
        ANY = 0,
        DISTANCE = 1,
        PAN_3D = 2,
        FLASH_VAN = 3,
        SNIPE_SCOPE = 4,
        LEVEL_REVERB = 5,
        BGM_FADE = 6,
        ENUM_MAX = 7,
        EVGSoundAisac_MAX = 8,
    };
}

namespace EVGSoundAttribute {
    enum Type {
        SE = 0,
        VOICE = 1,
        BGM = 2,
        ENUM_MAX = 3,
        EVGSoundAttribute_MAX = 4,
    };
}

namespace EVGSoundBgmSlot {
    enum Type {
        MAIN = 0,
        BATTLE = 1,
        NAMED = 2,
        BOSS = 3,
        ACF1 = 4,
        ACF2 = 5,
        CONTROL1 = 6,
        CONTROL2 = 7,
        CONTROL3 = 8,
        CONTROL4 = 9,
        CONTROL5 = 10,
        EVENT = 11,
        NUM = 12,
        CONTROL_BEGIN = 6,
        CONTROL_END = 11,
        NONE = 12,
        EVGSoundBgmSlot_MAX = 13,
    };
}

namespace EVGSoundCategory {
    enum Type {
        BGM = 0,
        SE = 1,
        VOICE = 2,
        MOVIE = 8,
        MAIN_BEGIN = 0,
        MAIN_END = 3,
        EXTRA_BEGIN = 8,
        EXTRA_END = 9,
        EVGSoundCategory_MAX = 10,
    };
}

namespace EVGSoundDsp {
    enum Type {
        MASTER_OUT = 0,
        DISTANCE = 1,
        STAGE_REVERB = 2,
        MATRIX = 3,
        ENUM_MAX = 4,
        EVGSoundDsp_MAX = 5,
    };
}

namespace EVGSoundType {
    enum Type {
        CMN_SYSTEM_SE = 0,
        CMN_BATTLE_SE = 1,
        STAGE_SE = 2,
        COMPONENT_SE = 3,
        COMPONENT_VOICE = 4,
        WEAPON_SE = 5,
        LEFT_WEAPON_SE = 6,
        CMN_BATTLE_VOICE = 7,
        DEMO_BGM = 8,
        DEMO_ENV_SE = 9,
        BATTLE_DIALOGUE_VOICE = 10,
        ENUM_MAX = 11,
        NONE = 12,
        EVGSoundType_MAX = 13,
    };
}

enum class EVGSpawnEnableBit {
    Easy = 0,
    Normal = 1,
    Hard = 2,
    EVGSpawnEnableBit_MAX = 3,
};

namespace EVGState {
    enum Type {
        Null = 0,
        Idle = 1,
        Walk = 2,
        Run = 3,
        Air = 4,
        KneelingIdle = 5,
        KneelingWalk = 6,
        Dead = 7,
        Resurrect = 8,
        Throwing = 9,
        IdleSub = 10,
        Aim = 11,
        Fire = 12,
        Respawn = 13,
        HoveringIdle = 14,
        HoveringWalk = 15,
        Accel = 16,
        FlyingVehicleMove = 17,
        PatrolIdle = 18,
        PatrolWalk = 19,
        Num = 20,
        None = 254,
        EVGState_MAX = 255,
    };
}

enum class EVGStatusEffectSize {
    None = 0,
    S = 1,
    M = 2,
    L = 3,
    LL = 4,
    EVGStatusEffectSize_MAX = 5,
};

enum class EVGSteerUniqueID {
    Action = 0,
    KnockBack = 1,
    BlackHole = 2,
    CharacterPush = 3,
    Inertia = 4,
    EVGSteerUniqueID_MAX = 5,
};

enum class EVGTargetIconType {
    Main = 0,
    Sub = 1,
    Normal = 2,
    None = 3,
    EVGTargetIconType_MAX = 4,
};

enum class EVGTeamCategory {
    PLAYER = 0,
    PLAYER_VS_PLAYER = 1,
    ENEMY = 2,
    ENEMY_NON_ACTIVE = 3,
    ENEMY_VS_PLAYER = 4,
    ENEMY_VS_OTHER = 5,
    ENEMY_VS_ALL = 6,
    FRIEND = 8,
    FRIEND_VS_OTHER = 9,
    FRIEND_VS_ALL = 10,
    TARGET = 14,
    NUM = 16,
    EVGTeamCategory_MAX = 17,
};

enum class EVGTeamCommand {
    FOLLOW = 0,
    MEETING = 1,
    RECOVERY = 2,
    CROSSFIRE = 3,
    EVACUATION = 4,
    DEFENCE = 5,
    SUPPORT = 6,
    NOATTACK = 7,
    READY = 8,
    CONQUEST = 9,
    HATE = 10,
    NUM = 11,
    EVGTeamCommand_MAX = 12,
};

enum class EVGTeamEnableBit {
    Easy = 0,
    Normal = 1,
    Hard = 2,
    EVGTeamEnableBit_MAX = 3,
};

enum class EVGTeamPathFindingGroup {
    Always = 0,
    Auto = 1,
    A2 = 2,
    B2 = 3,
    NUM = 4,
    EVGTeamPathFindingGroup_MAX = 5,
};

enum class EVGTeamRelation {
    NONE = 0,
    ENEMY = 1,
    FRIEND = 2,
    NEUTRAL = 3,
    TARGET = 4,
    EQUAL = 5,
    EVGTeamRelation_MAX = 6,
};

enum class EVGTeamRule {
    EXPLORER = 0,
    EXTERMINATION = 1,
    BOB = 2,
    INDIVIDUAL = 3,
    NUM = 4,
    EVGTeamRule_MAX = 5,
};

enum class EVGTeamSpawnType {
    AUTO = 0,
    USER = 1,
    NUM = 2,
    EVGTeamSpawnType_MAX = 3,
};

namespace EVGTitleLogo {
    enum Type {
        Jp = 0,
        Zh = 1,
        Ko = 2,
        En = 3,
        Num = 4,
        EVGTitleLogo_MAX = 5,
    };
}

enum class EVGTransitionTravelType {
    Standalone = 0,
    ListenServer = 1,
    Multiplay = 2,
    Client = 3,
    Disconnect = 4,
    ConnectionLoss = 5,
    EVGTransitionTravelType_MAX = 6,
};

enum class EVGTriggerStateCondition {
    Ground = 0,
    Air = 1,
    Jumping = 2,
    Falling = 3,
    MovementFalling = 4,
    Kneeling = 5,
    KneelWalking = 6,
    Walking = 7,
    Jogging = 8,
    Running = 9,
    RunningSecond = 10,
    KeepRunning = 11,
    Aiming = 12,
    Firing = 13,
    ADS = 14,
    Reloading = 15,
    Attacking = 16,
    WireAction = 17,
    Armed = 18,
    WeaponChanging = 19,
    CanWeaponChange = 20,
    WeaponChangeWG1 = 21,
    WeaponChangeWG2 = 22,
    WeaponChangeWG3 = 23,
    WeaponChangeWG4 = 24,
    WeaponChangeWG5 = 25,
    WeaponChangeWS1_Physics = 26,
    WeaponChangeWS1_Optics = 27,
    WeaponChangeWW1_Physics = 28,
    WeaponChangeWW1_Optics = 29,
    CanAim = 30,
    CanReload = 31,
    Walkable = 32,
    Runnable = 33,
    KneelingWalkable = 34,
    ActionInterruptible = 35,
    ActionFinished = 36,
    Respawnable = 37,
    AutoRespawnable = 38,
    HasResurrectMember = 39,
    HasWire = 40,
    HasRangeWeapon = 41,
    FireLagPrevElapsed = 42,
    FireLagAfterElapsed = 43,
    RPMLagElapsed = 44,
    IsFired = 45,
    IsFireAutomatic = 46,
    IsOverHeat = 47,
    BurstFiring = 48,
    HasBoltAction = 49,
    HasPumpAction = 50,
    HasSystemAssistTarget = 51,
    HasAmmo = 52,
    AimLimitOverLeft = 53,
    AimLimitOverRight = 54,
    CanMagicAimFire = 55,
    IsAilmentBlaze = 56,
    IsAilmentPoison = 57,
    IsAilmentTerror = 58,
    IsAilmentStun = 59,
    IsAilmentFreeze = 60,
    IsAilmentBind = 61,
    SkillReadySlot0 = 62,
    SkillReadySlot1 = 63,
    SkillReadySlot2 = 64,
    SkillReadySlot3 = 65,
    SkillWeaponActionReadySlot0 = 66,
    SkillWeaponActionReadySlot1 = 67,
    SkillSpecialArtsReady = 68,
    SkillInjectionReady = 69,
    SkillAction = 70,
    SkillWeaponAction = 71,
    SkillLinkAttack = 72,
    SkillCounterReady = 73,
    SkillCounterActionRequested = 74,
    SkillParryReady = 75,
    SkillParryActionRequested = 76,
    SkillParryAction = 77,
    SkillDodgeReady = 78,
    SkillDodgeActionRequested = 79,
    SkillExtraBullet = 80,
    LinkSkillReady = 81,
    HeroOrderReady = 82,
    MassiveLinkArtsReady = 83,
    MassiveLinkArtsFailure = 84,
    MassiveLinkArtsAttackReady = 85,
    MassiveLinkArtsReceptionTime = 86,
    BurstGaugeRatio = 87,
    UltimateReady = 88,
    IsEndUltimateAssaultBullet = 89,
    IsSetUltimateSniperBullet = 90,
    IsSetUltimateLauncherBullet = 91,
    GameOver = 92,
    Vital = 93,
    HealthRate = 94,
    Speed = 95,
    WeaponAmmo = 96,
    WeightRate = 97,
    WireJumpCount = 98,
    SkillParryActionType = 99,
    IsLocked = 100,
    Flying = 101,
    Hovering = 102,
    HoveringMove = 103,
    Accel = 104,
    IsFlyType = 105,
    Stepping = 106,
    AccelFalling = 107,
    IsDuringFlyCoolTime = 108,
    IsDuringFlyStepCoolTime = 109,
    HasStamina = 110,
    HasStaminaToDodge = 111,
    FlyingIdle = 112,
    FlyingMove = 113,
    FlyingAccel = 114,
    FlyingTakeOff = 115,
    FlyingLanding = 116,
    FlyingAttack = 117,
    FlyingTurn = 118,
    EquipShield = 119,
    TowerAccess = 120,
    IsCanNotMoveProjectileExist = 121,
    IsGuard = 122,
    IsPatroling = 123,
    IsGroundedRay = 124,
    IsStrengthenedMode = 125,
    IsCanUniqueAbilityActivate = 126,
    UniqueAbilityStockNum = 127,
    UniqueAbilityGaugeValue = 128,
    IsSettingSkillWarpPoint = 129,
    IsEmotion = 130,
    IsWindJump = 131,
    IsWeaponActionLongPress = 132,
    HeroicArtsReady = 133,
    HeroicArtsEntry = 134,
    HeroicArtsSuccess = 135,
    HeroicArtsFailure = 136,
    InsideRoleCircle = 137,
    SuccessRoleLink = 138,
    IsHoveringUpDown = 139,
    IsRoleLinkReception = 140,
    IsEndRoleLink = 141,
    IsTurn = 142,
    IsSwitchChainReception = 143,
    IsCancelRoleLinking = 144,
    AssistMovementUp = 145,
    AssistMovementDown = 146,
    AssistMovementHorizontal = 147,
    AssistMovementForward = 148,
    AssistMovementBack = 149,
    AssistMovementLeft = 150,
    AssistMovementRight = 151,
    AssistMovementVecSize = 152,
    AssistHovering = 153,
    AssistHoveringIdle = 154,
    AssistHoveringMove = 155,
    AssistHoveringUp = 156,
    AssistHoveringDown = 157,
    AssistDamageReaction = 158,
    AssistDeadReaction = 159,
    IsCameraLockOn = 160,
    IsOverFlyAltitude = 161,
    IsNav = 162,
    IsDamage = 163,
    IsDead = 164,
    IsRequestRescueComplete = 165,
    IsStartAction = 166,
    IsRoleLinkAction = 167,
    IsCameraInoperable = 168,
    UniqueAbilityGrade = 169,
    IsCanUseUniqueAbilitySkill = 170,
    IsCanBranchUniqueAbility = 171,
    IsBreakBarrier = 172,
    IsBurstDown = 173,
    IsAutoDash = 174,
    IsSpecialCancelCoolTime = 175,
    IsReserveRunStartOrEnd = 176,
    IsReserveAimIdle = 177,
    IsReserveGimmickAction = 178,
    IsUseHealItem = 179,
    IsPlayingLayerBlendAction = 180,
    UniqueBowFireMode = 181,
    Num = 182,
    EVGTriggerStateCondition_MAX = 183,
};

enum class EVGTriggerStateConditionEval {
    b_True = 0,
    b_False = 1,
    Equal = 2,
    NotEqual = 3,
    LessThan = 4,
    GreaterThan = 5,
    LessEqual = 6,
    GreaterEqual = 7,
    Num = 8,
    EVGTriggerStateConditionEval_MAX = 9,
};

enum class EVGUnitCommand {
    STANDBY = 0,
    MOVE = 1,
    ATTACK = 2,
    GUARD = 3,
    RESCUE = 4,
    RECOVERY = 5,
    BUFF = 6,
    DEFENCE = 7,
    EVACUATION = 8,
    CONQUEST = 9,
    SCOUT = 10,
    NUM = 11,
    NONE = 254,
    EVGUnitCommand_MAX = 255,
};

enum class EVGUnitSpecBit {
    PLAYER = 0,
    LOCALPLAYER = 1,
    NOORDER = 2,
    HATE = 3,
    NOMOVE = 4,
    NORESCUE = 5,
    LARGESIZE = 6,
    BOSS = 7,
    NAMEDMONSTER = 8,
    BOUNTY = 9,
    SNIPER = 10,
    MELEE = 11,
    FLYING = 12,
    NORUN = 13,
    NOFIRSTATTACK = 16,
    ATTACKCANCELBUFF = 17,
    IGNOREATTACK = 27,
    IGNORERESCUE = 28,
    IGNORERECOVERY = 29,
    IGNOREBUFF = 30,
    DISCOVERED = 31,
    EVGUnitSpecBit_MAX = 32,
};

enum class EVGUnitStatusBit {
    ATTACK = 0,
    LONGRANGEATTACK = 1,
    RESCUE = 2,
    HEAL = 3,
    RECOVERY = 4,
    BUFF = 5,
    SELFHEAL = 6,
    SELFRECOVERY = 7,
    SELFBUFF = 8,
    NEEDRESCUE = 9,
    IGNOREATTACK = 10,
    IGNORERECOVERY = 11,
    IGNOREBUFF = 12,
    NOFIRSTATTACK = 13,
    ATTACKCANCELBUFF = 14,
    EVGUnitStatusBit_MAX = 15,
};

enum class EVGUnitWeaponRangeType {
    FullDamage = 0,
    Effective = 1,
    MaxReach = 2,
    EVGUnitWeaponRangeType_MAX = 3,
};

enum class EVGUnitWeaponSelect {
    None = 0,
    Current = 1,
    Other = 2,
    Both = 3,
    LeftHand = 4,
    EVGUnitWeaponSelect_MAX = 5,
};

enum class EVGUnitWeaponSelectBit {
    Current = 0,
    Other = 1,
    Both = 2,
    LeftHand = 3,
    EVGUnitWeaponSelectBit_MAX = 4,
};

enum class EVGVfxCancelType {
    LeaveParticle = 0,
    Erase = 1,
    Num = 2,
    None = 3,
    EVGVfxCancelType_MAX = 4,
};

enum class EVGVfxLimitCategory {
    Default = 0,
    NormalAction = 1,
    Hit = 2,
    Environment = 3,
    EVGVfxLimitCategory_MAX = 4,
};

enum class EVGWeaponBulletType {
    HG_Bullet = 0,
    PDW_Bullet = 1,
    HG_L_Bullet = 2,
    SG_Bullet = 3,
    AR_Bullet = 4,
    AR_HS_Bullet = 5,
    SR_Bullet = 6,
    SR_AM_Bullet = 7,
    HF_Bullet = 8,
    HF_L_Bullet = 9,
    LC_R_Bullet = 10,
    LC_G_Bullet = 11,
    LC_HM_Bullet = 12,
    HG_EP = 13,
    SG_EP = 14,
    AR_EP = 15,
    SR_EP = 16,
    HF_EP = 17,
    LC_EP = 18,
    Num = 19,
    EVGWeaponBulletType_MAX = 20,
};

enum class EVGWeaponCategory {
    Melee = 0,
    Range = 1,
    Num = 2,
    None = 3,
    EVGWeaponCategory_MAX = 4,
};

enum class EVGWeaponCockType {
    Auto = 0,
    BoltAction = 1,
    PumpAction = 2,
    Num = 3,
    None = 4,
    EVGWeaponCockType_MAX = 5,
};

enum class EVGWeaponDivision {
    HandGun = 0,
    ShotGun = 1,
    SubMachineGun = 2,
    AssaultRifle = 3,
    SniperRifle = 4,
    HeavyFirearms = 5,
    Launcher = 6,
    DualHandGun = 7,
    Sword = 8,
    Rapier = 9,
    LongBlade = 10,
    TwoHandedAxe = 11,
    DualSword = 12,
    Katana = 13,
    Mace = 14,
    Dagger = 15,
    Claw = 16,
    Mic = 17,
    Shield = 18,
    SwordAndShield = 19,
    BulletAndSword = 20,
    EnemyMelee = 21,
    EnemyRange = 22,
    GreatSword = 23,
    TwoHandedSpear = 24,
    Scythe = 25,
    Diary = 26,
    Bow = 27,
    Num = 28,
    None = 29,
    EVGWeaponDivision_MAX = 30,
};

enum class EVGWeaponFormat {
    Physics = 0,
    Optics = 1,
    Blast = 2,
    Num = 3,
    EVGWeaponFormat_MAX = 4,
};

enum class EVGWeaponHandType {
    Fix = 0,
    Right = 1,
    Left = 2,
    Top = 3,
    Under = 4,
    Num = 5,
    EVGWeaponHandType_MAX = 6,
};

enum class EVGWeaponLagType {
    Normal = 0,
    Warming = 1,
    Num = 2,
    EVGWeaponLagType_MAX = 3,
};

enum class EVGWeaponMaterialPriority {
    Base = 0,
    BarrelHeat = 1,
    Translucent = 2,
    ShellVisibility = 3,
    Highest = 4,
    EVGWeaponMaterialPriority_MAX = 5,
};

enum class EVGWeaponMeshAnimationPolicy {
    NoAnim = 0,
    PlayerOnly = 1,
    AlwaysAnim = 2,
    Num = 3,
    EVGWeaponMeshAnimationPolicy_MAX = 4,
};

enum class EVGWeaponOption {
    None = 0,
    BAS_Main = 1,
    BAS_Sub = 2,
    TwoHand_Main = 3,
    TwoHand_Sub = 4,
    EVGWeaponOption_MAX = 5,
};

enum class EVGWeaponPosture {
    WG1 = 0,
    WG2 = 1,
    WG3 = 2,
    WG4 = 3,
    WG5 = 4,
    WS1 = 5,
    WW1 = 6,
    Num = 7,
    EVGWeaponPosture_MAX = 8,
};

enum class EVGWeaponTriggerType {
    None = 0,
    Full = 1,
    Semi = 2,
    TwoBurst = 3,
    ThreeBurst = 4,
    Num = 5,
    EVGWeaponTriggerType_MAX = 6,
};

enum class EVGWeaponUsage {
    Main = 0,
    Sub = 1,
    Num = 2,
    None = 3,
    EVGWeaponUsage_MAX = 4,
};

namespace EVGWidgetSound {
    enum Type {
        DecideCommon = 0,
        CancelCommon = 1,
        CursorCommon = 2,
        DecideMenuCommon = 3,
        CantSelectCommon = 4,
        DecidePlayHome = 5,
        CancelCommonBig = 6,
        CursorCommonSmall = 7,
        OpenWindowCommon = 8,
        CloseWindowCommon = 9,
        OpenWindowCommonSmall = 10,
        TabChangeL = 11,
        TabChangeR = 12,
        TabChangeC = 13,
        TabChangeSL = 14,
        TabChangeSR = 15,
        TabChangeSC = 16,
        CursorCharaSel = 17,
        DecideCharaSelSelf = 18,
        ChangeCharaL = 20,
        ChangeCharaR = 21,
        ChangeCharaC = 22,
        AddScoreGauge = 23,
        GameStart = 100,
        ItemHomeDecide = 121,
        ItemDirection = 122,
        ItemAppraisal = 123,
        ItemConfirm = 124,
        GaugesIncrease = 131,
        BuyItem = 135,
        ReleaseMemory = 136,
        QuestFailed = 205,
        EndSkillCoolDown = 206,
        EndUltimateCoolDown = 207,
        OpenSkillPallet = 208,
        CloseSkillPallet = 209,
        UnlockSkill = 210,
        ChargedUniqueSkillGauge = 211,
        LightUniqueSkillIcon = 212,
        CommonSignal = 213,
        OpenPauseDialog = 214,
        GetAddon = 218,
        SuccessSynchronizeCounter = 235,
        Death = 470,
        OpenTreasureBox = 650,
        DropItem_C_UC = 651,
        DropItem_R_Epic = 652,
        LevelUpSp = 700,
        LevelUp = 701,
        TalismanDirection = 3000,
        ENUM_MAX = 3001,
        EVGWidgetSound_MAX = 3002,
    };
}

enum class FVGCharacterHitBreak {
    None = 0,
    Erase = 1,
    Detach = 2,
    FVGCharacterHitBreak_MAX = 3,
};

enum class FVGCharacterHitContactResultType {
    Normal = 0,
    NoDamage = 1,
    ContactOnly = 2,
    FVGCharacterHitContactResultType_MAX = 3,
};

