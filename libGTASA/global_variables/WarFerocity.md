# Global `WarFerocity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82560` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WarFerocity
// Address:  0xa82560
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:39


sdword WarFerocity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb88` | — | — | DATA | No |
| `0x68132c` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681118` | CGangWars::Save | CGangWars | READ | No |
| `0x4d13e0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1270` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1118` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0104` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4d0138` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4d0154` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4d0148` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x677114` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676f80` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
