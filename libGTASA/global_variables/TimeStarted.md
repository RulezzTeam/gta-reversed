# Global `TimeStarted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8254c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:33

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeStarted
// Address:  0xa8254c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:33


dword TimeStarted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516a8` | — | — | DATA | No |
| `0x6812ec` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681000` | CGangWars::Save | CGangWars | READ | No |
| `0x4d13c4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1400` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d13a4` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4d1254` | CGangWars::Update | CGangWars | READ | No |
| `0x4d10fc` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0048` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x677084` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676e94` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
