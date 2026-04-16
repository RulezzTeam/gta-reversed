# Global `m_CycleSkillCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b28` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:815

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CycleSkillCounter
// Address:  0xcd6b28
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:815


dword m_CycleSkillCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eba8` | — | — | DATA | No |
| `0x5fee50` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fee6c` | CStats::UpdateStatsWhenCycling | CStats | WRITE | No |
| `0x5fef90` | CStats::UpdateStatsWhenCycling | CStats | WRITE | No |
