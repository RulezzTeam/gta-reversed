# Global `pZoneToFightOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82518` |
| **Type** | `CZone *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** gangwars.h:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pZoneToFightOver
// Address:  0xa82518
// Type:     CZone *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:36


CZone * pZoneToFightOver;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b50` | — | — | DATA | No |
| `0x681420` | CGangWars::Load | CGangWars | WRITE | No |
| `0x4d0e00` | CGangWars::CheerVictory | CGangWars | READ | No |
| `0x681054` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1434` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1460` | CGangWars::Update | CGangWars | READ | No |
| `0x4d148c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1ad4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d08c8` | CGangWars::PickZoneToAttack | CGangWars | WRITE | No |
| `0x4cfbc0` | CGangWars::StartOffensiveGangWar | CGangWars | PARAM | No |
| `0x6770cc` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676ef8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
