# Global `m_RunningCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b48` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:823

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_RunningCounter
// Address:  0xcd6b48
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:823


dword m_RunningCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf88` | — | — | DATA | No |
| `0x5fa850` | CStats::Init | CStats | WRITE | No |
| `0x5febf4` | CStats::UpdateStatsWhenRunning | CStats | READ | No |
| `0x5fec0c` | CStats::UpdateStatsWhenRunning | CStats | WRITE | No |
| `0x5fecdc` | CStats::UpdateStatsWhenRunning | CStats | WRITE | No |
