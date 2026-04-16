# Global `m_SwimUnderWaterCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b30` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:817

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SwimUnderWaterCounter
// Address:  0xcd6b30
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:817


dword m_SwimUnderWaterCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dde8` | — | — | DATA | No |
| `0x5ff0f0` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5ff108` | CStats::UpdateStatsWhenSwimming | CStats | WRITE | No |
| `0x5ff1e4` | CStats::UpdateStatsWhenSwimming | CStats | WRITE | No |
