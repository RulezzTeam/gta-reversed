# Global `PTR_germanGame_0094e840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `61 27 cc 00 00 00 00 00`

**Decoded Value:** `00cc2761`

### C-like Declaration

```c
// Global Variable: PTR_germanGame_0094e840
// Address:  0x94e840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 61 27 cc 00 00 00 00 00
// Decoded value:   00cc2761

pointer PTR_germanGame_0094e840 = 00cc2761;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7814` | CLocalisation::SetGermanGame | CLocalisation | READ | No |
| `0x5d7838` | CLocalisation::GermanGame | CLocalisation | READ | No |
| `0x5d7890` | CLocalisation::ScreamsFromKills | CLocalisation | READ | No |
| `0x5d77ec` | CLocalisation::SetFrenchGame | CLocalisation | READ | No |
| `0x5d7794` | CLocalisation::Initialise | CLocalisation | READ | No |
| `0x5d77c4` | CLocalisation::SetNormalGame | CLocalisation | READ | No |
| `0x676084` | FUN_00676008 | — | READ | No |
| `0x676450` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2761` | — | — | — | DATA | No |
