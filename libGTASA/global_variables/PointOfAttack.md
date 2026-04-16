# Global `PointOfAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82574` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gangwars.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PointOfAttack
// Address:  0xa82574
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:43


CVector PointOfAttack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c580` | — | — | DATA | No |
| `0x4d3d7c` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | READ | No |
| `0x4d3180` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d319c` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d3668` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x68136c` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681148` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1d50` | CGangWars::Update | CGangWars | READ | No |
| `0x4d186c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0604` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4d08ec` | CGangWars::PickZoneToAttack | CGangWars | WRITE | No |
| `0x4d08f8` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x67715c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676fc8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
