# Global `GangRatings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82588` |
| **Type** | `Int32[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gangwars.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GangRatings
// Address:  0xa82588
// Type:     Int32[3]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:53


Int32[3] GangRatings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a250` | — | — | DATA | No |
| `0x5fc1dc` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x4d209c` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
| `0x4d20c8` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4d20d0` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
