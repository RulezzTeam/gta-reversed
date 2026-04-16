# Global `PTR_achievementCount_0094e0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e0a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4fa8`

### C-like Declaration

```c
// Global Variable: PTR_achievementCount_0094e0a0
// Address:  0x94e0a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 4f 9b 00 00 00 00 00
// Decoded value:   009b4fa8

pointer PTR_achievementCount_0094e0a0 = 009b4fa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423d2c` | AND_GameServiceGetAchievement | — | READ | No |
| `0x423eec` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x42348c` | AND_ClearAchievementData | — | READ | No |
| `0x4240d4` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424194` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4243b0` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424454` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x424520` | AND_OnAchievementsLoaded | — | READ | No |
| `0x42457c` | AND_OnAchievementsLoaded | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4fa8` | — | — | — | DATA | No |
