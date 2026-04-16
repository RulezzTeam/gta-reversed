# Global `PTR_frenchGame_0094f448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f448` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 27 cc 00 00 00 00 00`

**Decoded Value:** `00cc2760`

### C-like Declaration

```c
// Global Variable: PTR_frenchGame_0094f448
// Address:  0x94f448
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 27 cc 00 00 00 00 00
// Decoded value:   00cc2760

pointer PTR_frenchGame_0094f448 = 00cc2760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7850` | CLocalisation::FrenchGame | CLocalisation | READ | No |
| `0x5d7818` | CLocalisation::SetGermanGame | CLocalisation | READ | No |
| `0x5d77e8` | CLocalisation::SetFrenchGame | CLocalisation | READ | No |
| `0x5d7798` | CLocalisation::Initialise | CLocalisation | READ | No |
| `0x5d77c0` | CLocalisation::SetNormalGame | CLocalisation | READ | No |
| `0x676094` | FUN_00676008 | — | READ | No |
| `0x67645c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2760` | — | — | — | DATA | No |
