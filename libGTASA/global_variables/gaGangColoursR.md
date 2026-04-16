# Global `gaGangColoursR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bdd0` |
| **Type** | `UInt8[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** Gangs.cpp:15

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c8 46 ff 00 ff c8 f0 00 ff ff`

### C-like Declaration

```c
// Global Variable: gaGangColoursR
// Address:  0x98bdd0
// Type:     UInt8[10]
// Size:     10 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Gangs.cpp:15

// Raw bytes (hex): c8 46 ff 00 ff c8 f0 00 ff ff

UInt8[10] gaGangColoursR = 0xc846ff00ffc8f000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ded0` | — | — | DATA | No |
| `0x4d35cc` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x61313c` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2d98` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2a38` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d0650` | CGangWars::StartDefensiveGangWar | CGangWars | DATA | No |
