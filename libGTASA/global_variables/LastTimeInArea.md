# Global `LastTimeInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82564` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastTimeInArea
// Address:  0xa82564
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:40


dword LastTimeInArea;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd78` | — | — | DATA | No |
| `0x681338` | CGangWars::Load | CGangWars | WRITE | No |
| `0x68114c` | CGangWars::Save | CGangWars | READ | No |
| `0x4d14d8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d158c` | CGangWars::Update | CGangWars | WRITE | No |
| `0x677124` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676f90` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
