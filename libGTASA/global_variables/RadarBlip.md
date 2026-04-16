# Global `RadarBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82584` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RadarBlip
// Address:  0xa82584
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:45


sdword RadarBlip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a448` | — | — | DATA | No |
| `0x68138c` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681160` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1c98` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1cb4` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d06a4` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x67717c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676fe8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
