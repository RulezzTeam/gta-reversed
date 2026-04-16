# Global `PTR_SetTranslate_009401c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9401c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 78 63 00 00 00 00 00`

**Decoded Value:** `00637868`

### C-like Declaration

```c
// Global Variable: PTR_SetTranslate_009401c0
// Address:  0x9401c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 78 63 00 00 00 00 00
// Decoded value:   00637868

pointer PTR_SetTranslate_009401c0 = 00637868;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e224` | CMatrix::SetTranslate | CMatrix | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x637868` | CMatrix::SetTranslate | — | — | DATA | No |
