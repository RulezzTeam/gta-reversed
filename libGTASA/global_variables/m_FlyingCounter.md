# Global `m_FlyingCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b38` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:819

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FlyingCounter
// Address:  0xcd6b38
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:819


dword m_FlyingCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e390` | — | — | DATA | No |
| `0x5fa81c` | CStats::Init | CStats | WRITE | No |
| `0x5ff39c` | CStats::UpdateStatsWhenFlying | CStats | READ | No |
| `0x5ff3b8` | CStats::UpdateStatsWhenFlying | CStats | WRITE | No |
| `0x5ff4bc` | CStats::UpdateStatsWhenFlying | CStats | WRITE | No |
