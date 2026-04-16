# Global `usingRespectCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b1d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Stats.h:711

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: usingRespectCheat
// Address:  0xcd6b1d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:711


bool usingRespectCheat;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dcf0` | — | — | DATA | No |
| `0x5fa7e0` | CStats::Init | CStats | WRITE | No |
| `0x5fe334` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe490` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe47c` | CStats::UpdateRespectStat | CStats | READ | No |
