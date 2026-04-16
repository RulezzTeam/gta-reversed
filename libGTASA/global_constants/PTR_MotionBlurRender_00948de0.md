# Global `PTR_MotionBlurRender_00948de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948de0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 10 49 00 00 00 00 00`

**Decoded Value:** `004910c8`

### C-like Declaration

```c
// Global Variable: PTR_MotionBlurRender_00948de0
// Address:  0x948de0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 10 49 00 00 00 00 00
// Decoded value:   004910c8

pointer PTR_MotionBlurRender_00948de0 = 004910c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fa64` | CMBlur::MotionBlurRender | CMBlur | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4910c8` | CMBlur::MotionBlurRender | — | — | DATA | No |
