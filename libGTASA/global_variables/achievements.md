# Global `achievements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fa0` |
| **Type** | `ANDAchievementItem *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: achievements
// Address:  0x9b4fa0
// Type:     ANDAchievementItem *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:76


ANDAchievementItem * achievements;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad38` | — | — | DATA | No |
| `0x423d4c` | AND_GameServiceGetAchievement | — | READ | No |
| `0x423ee0` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x423480` | AND_ClearAchievementData | — | READ | No |
| `0x4234b4` | AND_ClearAchievementData | — | READ | No |
| `0x4234c0` | AND_ClearAchievementData | — | READ | No |
| `0x4234dc` | AND_ClearAchievementData | — | WRITE | No |
| `0x4240f0` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424188` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4243cc` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424470` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x424514` | AND_OnAchievementsLoaded | — | READ | No |
| `0x424548` | AND_OnAchievementsLoaded | — | READ | No |
| `0x424554` | AND_OnAchievementsLoaded | — | READ | No |
| `0x424570` | AND_OnAchievementsLoaded | — | WRITE | No |
| `0x4245ac` | AND_OnAchievementsLoaded | — | WRITE | No |
| `0x4245d0` | AND_OnAchievementsLoaded | — | READ | No |
| `0x4245e4` | AND_OnAchievementsLoaded | — | READ | No |
