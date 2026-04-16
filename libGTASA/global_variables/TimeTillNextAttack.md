# Global `TimeTillNextAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82570` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeTillNextAttack
// Address:  0xa82570
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:42


float TimeTillNextAttack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ed8` | — | — | DATA | No |
| `0x4d3c14` | CGangWars::SetGangWarsActive | CGangWars | WRITE | No |
| `0x4d3ca4` | CGangWars::SwitchGangWarsActive | CGangWars | WRITE | No |
| `0x4d1e48` | CGangWars::EndGangWar | CGangWars | WRITE | No |
| `0x681358` | CGangWars::Load | CGangWars | WRITE | No |
| `0x4d0af8` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | READ | No |
| `0x4d0b14` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | WRITE | No |
| `0x68115c` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1668` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1670` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1b4c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1b58` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1700` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1c80` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d176c` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d194c` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d070c` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x677144` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676fb0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
