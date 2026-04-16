# Global `pZoneInfoToFightOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82510` |
| **Type** | `CZoneInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** gangwars.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pZoneInfoToFightOver
// Address:  0xa82510
// Type:     CZoneInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:35


CZoneInfo * pZoneInfoToFightOver;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b58` | — | — | DATA | No |
| `0x4d3874` | CGangWars::MakeEnemyGainInfluenceInZone | CGangWars | READ | No |
| `0x4d38c8` | CGangWars::MakeEnemyGainInfluenceInZone | CGangWars | READ | No |
| `0x4d3900` | CGangWars::StrengthenPlayerInfluenceInZone | CGangWars | READ | No |
| `0x4d3944` | CGangWars::StrengthenPlayerInfluenceInZone | CGangWars | READ | No |
| `0x4d2f8c` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | READ | No |
| `0x4d2ff4` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | READ | No |
| `0x4d3008` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | READ | No |
| `0x4d3020` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | READ | No |
| `0x4d1e58` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x4d1eb0` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x6813fc` | CGangWars::Load | CGangWars | WRITE | No |
| `0x680ffc` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1aa0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1c08` | CGangWars::Update | CGangWars | READ | No |
| `0x4d17d4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1818` | CGangWars::Update | CGangWars | READ | No |
| `0x4d19cc` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1ba0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0748` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4d08b4` | CGangWars::PickZoneToAttack | CGangWars | WRITE | No |
| `0x4cfbe8` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4d01a4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x6770a8` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676ea4` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
