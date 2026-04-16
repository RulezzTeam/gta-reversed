# Global `bInPoliceStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90add` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bInPoliceStation
// Address:  0xd90add
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:159


bool bInPoliceStation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f9a8` | — | — | DATA | No |
| `0x6cb5a4` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6ca7b4` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6cd214` | CPopulation::GeneratePedsAtAttractors | CPopulation | READ | No |
| `0x4cd4c4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | WRITE | No |
| `0x4cc5c8` | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | No |
| `0x4cc614` | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | No |
| `0x4cc6ac` | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | No |
