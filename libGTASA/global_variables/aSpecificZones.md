# Global `aSpecificZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82530` |
| **Type** | `Int32[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** gangwars.h:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSpecificZones
// Address:  0xa82530
// Type:     Int32[6]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:51


Int32[6] aSpecificZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbc8` | — | — | DATA | No |
| `0x4d39f0` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d3dfc` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | DATA | No |
| `0x4d0254` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfc64` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
