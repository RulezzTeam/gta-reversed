# Global `m_CycleStaminaCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b24` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:814

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CycleStaminaCounter
// Address:  0xcd6b24
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:814


dword m_CycleStaminaCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bfe0` | — | — | DATA | No |
| `0x5fa7f8` | CStats::Init | CStats | WRITE | No |
| `0x5fed54` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fed6c` | CStats::UpdateStatsWhenCycling | CStats | WRITE | No |
| `0x5fee34` | CStats::UpdateStatsWhenCycling | CStats | WRITE | No |
