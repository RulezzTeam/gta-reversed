# Global `PTR_gameServiceMutex_0094e580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4f88`

### C-like Declaration

```c
// Global Variable: PTR_gameServiceMutex_0094e580
// Address:  0x94e580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 4f 9b 00 00 00 00 00
// Decoded value:   009b4f88

pointer PTR_gameServiceMutex_0094e580 = 009b4f88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423ec4` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x42346c` | AND_ClearAchievementData | — | READ | No |
| `0x4234ec` | AND_ClearAchievementData | — | READ | No |
| `0x423574` | AND_OnSignInFailed | — | READ | No |
| `0x42352c` | AND_OnSignInChange | — | READ | No |
| `0x423658` | LIB_GameServiceUpdate | — | READ | No |
| `0x41fa00` | AND_GameServiceInit | — | READ | No |
| `0x41f210` | NVEventAppMain | — | READ | No |
| `0x425c34` | LIB_LeaderboardQueryFinished | — | READ | No |
| `0x4256c4` | AND_OnSnapshotSelected | — | READ | No |
| `0x42576c` | AND_OnSnapshotCountLoaded | — | READ | No |
| `0x4257b4` | AND_OnLeaderboardQuery | — | READ | No |
| `0x434954` | WarGameService_notifySnapshotSelected | — | READ | No |
| `0x434a2c` | WarGameService_notifySnapshotCountLoaded | — | READ | No |
| `0x424e60` | AND_OnStateLoaded | — | READ | No |
| `0x4240bc` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424168` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4341c8` | WarGameService_notifySignInChange | — | READ | No |
| `0x434214` | WarGameService_notifySignInFailed | — | READ | No |
| `0x424398` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x42443c` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x4244e8` | AND_OnAchievementsLoaded | — | READ | No |
| `0x434710` | WarGameService_notifyStateLoaded | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4f88` | — | — | — | DATA | No |
