# Global `PTR_GetVal_00945920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 d5 53 00 00 00 00 00`

**Decoded Value:** `0053d5f4`

### C-like Declaration

```c
// Global Variable: PTR_GetVal_00945920
// Address:  0x945920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 d5 53 00 00 00 00 00
// Decoded value:   0053d5f4

pointer PTR_GetVal_00945920 = 0053d5f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3290e4` | FxInterpInfo255_c::GetVal | FxInterpInfo255_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53d5f4` | FxInterpInfo255_c::GetVal | — | — | DATA | No |
