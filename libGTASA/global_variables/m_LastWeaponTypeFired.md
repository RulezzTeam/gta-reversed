# Global `m_LastWeaponTypeFired`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b5c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:829

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_LastWeaponTypeFired
// Address:  0xcd6b5c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:829


sdword m_LastWeaponTypeFired;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dde0` | — | — | DATA | No |
| `0x5ff6c0` | CStats::UpdateStatsWhenWeaponHit | CStats | READ | No |
| `0x5ff710` | CStats::UpdateStatsWhenWeaponHit | CStats | WRITE | No |
