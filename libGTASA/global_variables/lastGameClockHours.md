# Global `lastGameClockHours`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b10` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** player.cpp:1837

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastGameClockHours
// Address:  0xcc3b10
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  player.cpp:1837


uchar lastGameClockHours;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ef610` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | WRITE | No |
| `0x5ef6a0` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef778` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef784` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | WRITE | No |
