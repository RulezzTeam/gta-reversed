# Global `time_start_muscle_dec`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b20` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** player.cpp:1838

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: time_start_muscle_dec
// Address:  0xcc3b20
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  player.cpp:1838


uchar time_start_muscle_dec;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ef6bc` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | WRITE | No |
| `0x5ef750` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef760` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | WRITE | No |
| `0x5ef7e4` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
