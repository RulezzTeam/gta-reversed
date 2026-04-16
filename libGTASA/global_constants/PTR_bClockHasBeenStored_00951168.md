# Global `PTR_bClockHasBeenStored_00951168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `26 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc26`

### C-like Declaration

```c
// Global Variable: PTR_bClockHasBeenStored_00951168
// Address:  0x951168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 26 bc cb 00 00 00 00 00
// Decoded value:   00cbbc26

pointer PTR_bClockHasBeenStored_00951168 = 00cbbc26;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c2298` | CClock::StoreClock | CClock | READ | No |
| `0x5c1d80` | CClock::Initialise | CClock | READ | No |
| `0x67629c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675ecc` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc26` | — | — | — | DATA | No |
