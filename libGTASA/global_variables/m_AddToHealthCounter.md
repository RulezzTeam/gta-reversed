# Global `m_AddToHealthCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b58` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:827

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_AddToHealthCounter
// Address:  0xcd6b58
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:827


dword m_AddToHealthCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e778` | — | — | DATA | No |
| `0x5fb358` | CStats::UpdateStatsAddToHealth | CStats | READ | No |
| `0x5fb36c` | CStats::UpdateStatsAddToHealth | CStats | WRITE | No |
| `0x5fb3f4` | CStats::UpdateStatsAddToHealth | CStats | WRITE | No |
| `0x5fb090` | CStats::IncrementStat | CStats | READ | No |
| `0x5fb0a4` | CStats::IncrementStat | CStats | WRITE | No |
| `0x5fb12c` | CStats::IncrementStat | CStats | WRITE | No |
