# Global `PTR_ms_Stored_nGameClockDays_00951e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc20`

### C-like Declaration

```c
// Global Variable: PTR_ms_Stored_nGameClockDays_00951e50
// Address:  0x951e50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 bc cb 00 00 00 00 00
// Decoded value:   00cbbc20

pointer PTR_ms_Stored_nGameClockDays_00951e50 = 00cbbc20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c2244` | CClock::StoreClock | CClock | READ | No |
| `0x5c22c0` | CClock::RestoreClock | CClock | READ | No |
| `0x67626c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e9c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc20` | — | — | — | DATA | No |
