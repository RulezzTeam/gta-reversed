# Global `gaGangColoursB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bde4` |
| **Type** | `UInt8[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** Gangs.cpp:17

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c8 00 00 c8 be c8 f0 ff ff ff`

### C-like Declaration

```c
// Global Variable: gaGangColoursB
// Address:  0x98bde4
// Type:     UInt8[10]
// Size:     10 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Gangs.cpp:17

// Raw bytes (hex): c8 00 00 c8 be c8 f0 ff ff ff

UInt8[10] gaGangColoursB = 0xc80000c8bec8f0ff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df20` | — | — | DATA | No |
| `0x4d35d8` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x613144` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2dc0` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2a44` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d0658` | CGangWars::StartDefensiveGangWar | CGangWars | DATA | No |
