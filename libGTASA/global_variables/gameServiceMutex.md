# Global `gameServiceMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f88` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gameServiceMutex
// Address:  0x9b4f88
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:58


void * gameServiceMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 44 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e580` | — | — | DATA | No |
| `0x423ecc` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x423f2c` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x423470` | AND_ClearAchievementData | — | READ | No |
| `0x4234fc` | AND_ClearAchievementData | — | READ | No |
| `0x423578` | AND_OnSignInFailed | — | READ | No |
| `0x423594` | AND_OnSignInFailed | — | READ | No |
| `0x423534` | AND_OnSignInChange | — | READ | No |
| `0x423554` | AND_OnSignInChange | — | READ | No |
| `0x42365c` | LIB_GameServiceUpdate | — | READ | No |
| `0x423788` | LIB_GameServiceUpdate | — | READ | No |
| `0x41fa10` | AND_GameServiceInit | — | WRITE | No |
| `0x41f220` | NVEventAppMain | — | WRITE | No |
| `0x425c40` | LIB_LeaderboardQueryFinished | — | READ | No |
| `0x425db0` | LIB_LeaderboardQueryFinished | — | READ | No |
| `0x4256d0` | AND_OnSnapshotSelected | — | READ | No |
| `0x425748` | AND_OnSnapshotSelected | — | READ | No |
| `0x425774` | AND_OnSnapshotCountLoaded | — | READ | No |
| `0x425788` | AND_OnSnapshotCountLoaded | — | READ | No |
| `0x4257c4` | AND_OnLeaderboardQuery | — | READ | No |
| `0x425900` | AND_OnLeaderboardQuery | — | READ | No |
| `0x434958` | WarGameService_notifySnapshotSelected | — | READ | No |
| `0x434984` | WarGameService_notifySnapshotSelected | — | READ | No |
| `0x434a38` | WarGameService_notifySnapshotCountLoaded | — | READ | No |
| `0x434a44` | WarGameService_notifySnapshotCountLoaded | — | READ | No |
| `0x424e64` | AND_OnStateLoaded | — | READ | No |
| `0x424eac` | AND_OnStateLoaded | — | READ | No |
| `0x4240c4` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424130` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424174` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4241f8` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4341d8` | WarGameService_notifySignInChange | — | READ | No |
| `0x4341f4` | WarGameService_notifySignInChange | — | READ | No |
| `0x434218` | WarGameService_notifySignInFailed | — | READ | No |
| `0x434234` | WarGameService_notifySignInFailed | — | READ | No |
| `0x4243a0` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424404` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424444` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x4244a8` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x4244f8` | AND_OnAchievementsLoaded | — | READ | No |
| `0x424618` | AND_OnAchievementsLoaded | — | READ | No |
| `0x434714` | WarGameService_notifyStateLoaded | — | READ | No |
| `0x434740` | WarGameService_notifyStateLoaded | — | READ | No |
