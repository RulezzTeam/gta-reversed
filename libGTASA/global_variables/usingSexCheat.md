# Global `usingSexCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b1c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Stats.h:710

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: usingSexCheat
// Address:  0xcd6b1c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:710


bool usingSexCheat;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a320` | — | — | DATA | No |
| `0x5fa7d4` | CStats::Init | CStats | WRITE | No |
| `0x5fe7b0` | CStats::UpdateSexAppealStat | CStats | WRITE | No |
| `0x5fe79c` | CStats::UpdateSexAppealStat | CStats | READ | No |
