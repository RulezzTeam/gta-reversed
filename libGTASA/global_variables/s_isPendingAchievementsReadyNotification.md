# Global `s_isPendingAchievementsReadyNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fbb` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingAchievementsReadyNotification

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingAchievementsReadyNotification
// Address:  0x9b4fbb
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingAchievementsReadyNotification;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4236bc` | LIB_GameServiceUpdate | — | READ | No |
| `0x4236d4` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x424614` | AND_OnAchievementsLoaded | — | WRITE | No |
