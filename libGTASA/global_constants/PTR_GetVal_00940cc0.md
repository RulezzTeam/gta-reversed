# Global `PTR_GetVal_00940cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940cc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 d2 53 00 00 00 00 00`

**Decoded Value:** `0053d244`

### C-like Declaration

```c
// Global Variable: PTR_GetVal_00940cc0
// Address:  0x940cc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 d2 53 00 00 00 00 00
// Decoded value:   0053d244

pointer PTR_GetVal_00940cc0 = 0053d244;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f824` | FxInterpInfoU255_c::GetVal | FxInterpInfoU255_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53d244` | FxInterpInfoU255_c::GetVal | — | — | DATA | No |
