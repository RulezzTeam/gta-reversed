# Global `Provocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82550` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Provocation
// Address:  0xa82550
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:34


float Provocation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fd0` | — | — | DATA | No |
| `0x4d3a38` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d3a40` | CGangWars::AddKillToProvocation | CGangWars | WRITE | No |
| `0x4d1ee8` | CGangWars::EndGangWar | CGangWars | WRITE | No |
| `0x4d0ac4` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | WRITE | No |
| `0x4d1084` | CGangWars::Update | CGangWars | READ | No |
| `0x4d10a4` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d14f4` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4cfb74` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
| `0x4cfc28` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff84` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
