# Global `m_FatCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b44` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:822

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FatCounter
// Address:  0xcd6b44
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:822


dword m_FatCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa38` | — | — | DATA | No |
| `0x5fa840` | CStats::Init | CStats | WRITE | No |
| `0x5fe804` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe824` | CStats::UpdateFatAndMuscleStats | CStats | WRITE | No |
| `0x5fe908` | CStats::UpdateFatAndMuscleStats | CStats | WRITE | No |
