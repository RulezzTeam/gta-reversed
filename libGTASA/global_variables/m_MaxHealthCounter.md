# Global `m_MaxHealthCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b54` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:826

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_MaxHealthCounter
// Address:  0xcd6b54
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:826


dword m_MaxHealthCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950588` | — | — | DATA | No |
| `0x5fe9c0` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fea74` | CStats::UpdateFatAndMuscleStats | CStats | WRITE | No |
