# Global `PTR_Invert_0093fab8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fab8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 bc 5e 00 00 00 00 00`

**Decoded Value:** `005ebce0`

### C-like Declaration

```c
// Global Variable: PTR_Invert_0093fab8
// Address:  0x93fab8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 bc 5e 00 00 00 00 00
// Decoded value:   005ebce0

pointer PTR_Invert_0093fab8 = 005ebce0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d414` | CSimpleTransform::Invert | CSimpleTransform | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebce0` | CSimpleTransform::Invert | — | — | DATA | No |
