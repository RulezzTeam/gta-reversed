# Global `PTR_GetVal_00945240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ce 53 00 00 00 00 00`

**Decoded Value:** `0053ce78`

### C-like Declaration

```c
// Global Variable: PTR_GetVal_00945240
// Address:  0x945240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ce 53 00 00 00 00 00
// Decoded value:   0053ce78

pointer PTR_GetVal_00945240 = 0053ce78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328324` | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ce78` | FxInterpInfoFloat_c::GetVal | — | — | DATA | No |
