# Global `PTR_ms_Stored_nGameClockMonths_00950010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1f bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc1f`

### C-like Declaration

```c
// Global Variable: PTR_ms_Stored_nGameClockMonths_00950010
// Address:  0x950010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1f bc cb 00 00 00 00 00
// Decoded value:   00cbbc1f

pointer PTR_ms_Stored_nGameClockMonths_00950010 = 00cbbc1f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c2230` | CClock::StoreClock | CClock | READ | No |
| `0x5c22ac` | CClock::RestoreClock | CClock | READ | No |
| `0x67625c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e8c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc1f` | — | — | — | DATA | No |
