# Global `PTR_ms_Stored_nGameClockHours_0094fc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `21 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc21`

### C-like Declaration

```c
// Global Variable: PTR_ms_Stored_nGameClockHours_0094fc70
// Address:  0x94fc70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 21 bc cb 00 00 00 00 00
// Decoded value:   00cbbc21

pointer PTR_ms_Stored_nGameClockHours_0094fc70 = 00cbbc21;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c225c` | CClock::StoreClock | CClock | READ | No |
| `0x5c22d8` | CClock::RestoreClock | CClock | READ | No |
| `0x67627c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675eac` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc21` | — | — | — | DATA | No |
