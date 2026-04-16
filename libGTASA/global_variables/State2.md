# Global `State2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8256c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: State2
// Address:  0xa8256c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:41


sdword State2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dac8` | — | — | DATA | No |
| `0x4d3cdc` | CGangWars::GangWarGoingOn | CGangWars | READ | No |
| `0x4d3d08` | CGangWars::GangWarFightingGoingOn | CGangWars | READ | No |
| `0x4d3d64` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | READ | No |
| `0x4d1ddc` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x4d1dec` | CGangWars::EndGangWar | CGangWars | WRITE | No |
| `0x681348` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681150` | CGangWars::Save | CGangWars | READ | No |
| `0x4d167c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1ca0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1cb8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1d38` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18ac` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1a98` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1718` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d18f8` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d05e8` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x4cfb70` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
| `0x4cffac` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677134` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676fa0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
