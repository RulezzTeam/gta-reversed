# Global `frenchGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2760` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** localisation.h:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: frenchGame
// Address:  0xcc2760
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  localisation.h:39


uchar frenchGame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f448` | — | — | DATA | No |
| `0x5d7854` | CLocalisation::FrenchGame | CLocalisation | READ | No |
| `0x5d7828` | CLocalisation::SetGermanGame | CLocalisation | WRITE | No |
| `0x5d77f8` | CLocalisation::SetFrenchGame | CLocalisation | WRITE | No |
| `0x5d77a8` | CLocalisation::Initialise | CLocalisation | WRITE | No |
| `0x5d77d0` | CLocalisation::SetNormalGame | CLocalisation | WRITE | No |
| `0x67609c` | FUN_00676008 | — | READ | No |
| `0x676464` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
