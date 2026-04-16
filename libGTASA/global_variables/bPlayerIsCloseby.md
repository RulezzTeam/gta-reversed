# Global `bPlayerIsCloseby`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82524` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gangwars.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlayerIsCloseby
// Address:  0xa82524
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:46


bool bPlayerIsCloseby;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2d8` | — | — | DATA | No |
| `0x681398` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681164` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1d80` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1db4` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d0754` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x67718c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676ff8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
