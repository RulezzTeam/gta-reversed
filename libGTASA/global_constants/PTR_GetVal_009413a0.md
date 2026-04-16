# Global `PTR_GetVal_009413a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9413a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec cf 53 00 00 00 00 00`

**Decoded Value:** `0053cfec`

### C-like Declaration

```c
// Global Variable: PTR_GetVal_009413a0
// Address:  0x9413a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec cf 53 00 00 00 00 00
// Decoded value:   0053cfec

pointer PTR_GetVal_009413a0 = 0053cfec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3205e4` | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cfec` | FxInterpInfoFloat_c::GetVal | — | — | DATA | No |
