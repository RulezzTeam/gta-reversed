# Global `m_SwimStaminaCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b2c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:816

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SwimStaminaCounter
// Address:  0xcd6b2c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:816


dword m_SwimStaminaCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950dc8` | — | — | DATA | No |
| `0x5fa804` | CStats::Init | CStats | WRITE | No |
| `0x5feff8` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5ff010` | CStats::UpdateStatsWhenSwimming | CStats | WRITE | No |
| `0x5ff0dc` | CStats::UpdateStatsWhenSwimming | CStats | WRITE | No |
