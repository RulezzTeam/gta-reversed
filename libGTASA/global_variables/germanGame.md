# Global `germanGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2761` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** localisation.h:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: germanGame
// Address:  0xcc2761
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  localisation.h:40


uchar germanGame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e840` | — | — | DATA | No |
| `0x5d7824` | CLocalisation::SetGermanGame | CLocalisation | WRITE | No |
| `0x5d783c` | CLocalisation::GermanGame | CLocalisation | READ | No |
| `0x5d7894` | CLocalisation::ScreamsFromKills | CLocalisation | READ | No |
| `0x5d77fc` | CLocalisation::SetFrenchGame | CLocalisation | WRITE | No |
| `0x5d77a4` | CLocalisation::Initialise | CLocalisation | WRITE | No |
| `0x5d77d4` | CLocalisation::SetNormalGame | CLocalisation | WRITE | No |
| `0x67608c` | FUN_00676008 | — | READ | No |
| `0x676454` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x676480` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
