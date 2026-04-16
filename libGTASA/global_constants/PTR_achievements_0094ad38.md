# Global `PTR_achievements_0094ad38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4fa0`

### C-like Declaration

```c
// Global Variable: PTR_achievements_0094ad38
// Address:  0x94ad38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 4f 9b 00 00 00 00 00
// Decoded value:   009b4fa0

pointer PTR_achievements_0094ad38 = 009b4fa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423d44` | AND_GameServiceGetAchievement | — | READ | No |
| `0x423edc` | LIB_GameServiceUnlockAchievement | — | READ | No |
| `0x42347c` | AND_ClearAchievementData | — | READ | No |
| `0x4240e8` | LIB_GameServiceIsAchievementUnlocked | — | READ | No |
| `0x424184` | LIB_GameServiceIncrementAchievement | — | READ | No |
| `0x4243c4` | LIB_GameServiceGetAchievementCurrentSteps | — | READ | No |
| `0x424468` | LIB_GameServiceGetAchievementTotalSteps | — | READ | No |
| `0x424510` | AND_OnAchievementsLoaded | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4fa0` | — | — | — | DATA | No |
