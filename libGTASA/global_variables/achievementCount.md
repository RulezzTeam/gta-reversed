# Global `achievementCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fa8` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: achievementCount
// Address:  0x9b4fa8
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:77


int achievementCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e0a0` | — | — | DATA | No |
| `0x423d34` | AND_GameServiceGetAchievement | — | READ | No |
| `0x423ef0` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x423490` | AND_ClearAchievementData | — | READ | No |
| `0x4234b8` | AND_ClearAchievementData | — | READ | No |
| `0x4234e0` | AND_ClearAchievementData | — | WRITE | No |
| `0x4240d8` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424198` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4243b4` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424458` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x424524` | AND_OnAchievementsLoaded | — | READ | No |
| `0x42454c` | AND_OnAchievementsLoaded | — | READ | No |
| `0x424574` | AND_OnAchievementsLoaded | — | WRITE | No |
| `0x424588` | AND_OnAchievementsLoaded | — | WRITE | No |
