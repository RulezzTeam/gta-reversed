# Global `NumSpecificZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8252c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumSpecificZones
// Address:  0xa8252c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:50


sdword NumSpecificZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ac8` | — | — | DATA | No |
| `0x4d39bc` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d3ddc` | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | WRITE | No |
| `0x4d3df0` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | READ | No |
| `0x4d3e04` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | WRITE | No |
| `0x4d0fe4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0228` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfb78` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
| `0x4cfc38` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
