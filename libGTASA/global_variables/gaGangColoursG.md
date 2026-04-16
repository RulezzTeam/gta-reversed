# Global `gaGangColoursG`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bdda` |
| **Type** | `UInt8[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** Gangs.cpp:16

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 c8 c8 00 dc c8 8c c8 ff ff`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: gaGangColoursG
// Address:  0x98bdda
// Type:     UInt8[10]
// Size:     10 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Gangs.cpp:16

// Raw bytes (hex): 00 c8 c8 00 dc c8 8c c8 ff ff
// Decoded value:   

UInt8[10] gaGangColoursG = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e60` | — | — | DATA | No |
| `0x4d35bc` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x613140` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2dac` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2a24` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d064c` | CGangWars::StartDefensiveGangWar | CGangWars | DATA | No |
