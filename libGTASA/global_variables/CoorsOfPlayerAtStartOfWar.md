# Global `CoorsOfPlayerAtStartOfWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82554` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gangwars.h:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CoorsOfPlayerAtStartOfWar
// Address:  0xa82554
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:37


CVector CoorsOfPlayerAtStartOfWar;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6d0` | — | — | DATA | No |
| `0x681300` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681128` | CGangWars::Save | CGangWars | READ | No |
| `0x4cfbb8` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfbb0` | CGangWars::StartOffensiveGangWar | CGangWars | PARAM | No |
| `0x6770e4` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676f50` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
