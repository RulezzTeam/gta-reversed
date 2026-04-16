# Global `nastyGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2762` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** localisation.h:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nastyGame
// Address:  0xcc2762
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  localisation.h:41


uchar nastyGame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2d8` | — | — | DATA | No |
| `0x5d782c` | CLocalisation::SetGermanGame | CLocalisation | WRITE | No |
| `0x5d78cc` | CLocalisation::ShootLimbs | CLocalisation | READ | No |
| `0x5d78e4` | CLocalisation::KnockDownPeds | CLocalisation | READ | No |
| `0x5d78fc` | CLocalisation::KillFrenzy | CLocalisation | READ | No |
| `0x5d78b4` | CLocalisation::KickingWhenDown | CLocalisation | READ | No |
| `0x5d7914` | CLocalisation::StealFromDeadPed | CLocalisation | READ | No |
| `0x5d792c` | CLocalisation::KillPeds | CLocalisation | READ | No |
| `0x5d7944` | CLocalisation::PedsOnFire | CLocalisation | READ | No |
| `0x5d7800` | CLocalisation::SetFrenchGame | CLocalisation | WRITE | No |
| `0x5d77a0` | CLocalisation::Initialise | CLocalisation | WRITE | No |
| `0x5d77cc` | CLocalisation::SetNormalGame | CLocalisation | WRITE | No |
| `0x6760ac` | FUN_00676008 | — | READ | No |
| `0x676478` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x676488` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
