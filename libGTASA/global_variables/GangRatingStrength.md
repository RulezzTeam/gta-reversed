# Global `GangRatingStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82594` |
| **Type** | `Int32[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gangwars.h:54

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GangRatingStrength
// Address:  0xa82594
// Type:     Int32[3]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:54


Int32[3] GangRatingStrength;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4e8` | — | — | DATA | No |
| `0x5fc1f8` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x4d20a4` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
| `0x4d20f0` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4d20cc` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
