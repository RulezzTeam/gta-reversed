# Global `m_BikeCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b40` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:821

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BikeCounter
// Address:  0xcd6b40
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:821


dword m_BikeCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc78` | — | — | DATA | No |
| `0x5fa834` | CStats::Init | CStats | WRITE | No |
| `0x5ff4ec` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |
| `0x5ff508` | CStats::UpdateStatsWhenOnMotorBike | CStats | WRITE | No |
| `0x5ff618` | CStats::UpdateStatsWhenOnMotorBike | CStats | WRITE | No |
