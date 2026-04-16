# Global `FightTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82580` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FightTimer
// Address:  0xa82580
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:44


sdword FightTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3d0` | — | — | DATA | No |
| `0x68137c` | CGangWars::Load | CGangWars | WRITE | No |
| `0x68111c` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1cd4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18b0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18b8` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1a10` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1a20` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d18e0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18f0` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d068c` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x67716c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676fd8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
