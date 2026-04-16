# Global `State`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82548` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: State
// Address:  0xa82548
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:32


sdword State;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f090` | — | — | DATA | No |
| `0x4d3a58` | CGangWars::DontCreateCivilians | CGangWars | READ | No |
| `0x4d3cd8` | CGangWars::GangWarGoingOn | CGangWars | READ | No |
| `0x4d3cfc` | CGangWars::GangWarFightingGoingOn | CGangWars | READ | No |
| `0x4d1de4` | CGangWars::EndGangWar | CGangWars | WRITE | No |
| `0x6812dc` | CGangWars::Load | CGangWars | WRITE | No |
| `0x4d0a58` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | WRITE | No |
| `0x680ff8` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1098` | CGangWars::Update | CGangWars | READ | No |
| `0x4d141c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d14f0` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d162c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d16f0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1590` | CGangWars::Update | CGangWars | READ | No |
| `0x4d13fc` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1398` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d10d8` | CGangWars::Update | CGangWars | READ | No |
| `0x4cfb6c` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
| `0x4d004c` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x677074` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676e80` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
