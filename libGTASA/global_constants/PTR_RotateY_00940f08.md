# Global `PTR_RotateY_00940f08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940f08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 7c 63 00 00 00 00 00`

**Decoded Value:** `00637cd0`

### C-like Declaration

```c
// Global Variable: PTR_RotateY_00940f08
// Address:  0x940f08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 7c 63 00 00 00 00 00
// Decoded value:   00637cd0

pointer PTR_RotateY_00940f08 = 00637cd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fcb4` | CMatrix::RotateY | CMatrix | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x637cd0` | CMatrix::RotateY | — | — | DATA | No |
