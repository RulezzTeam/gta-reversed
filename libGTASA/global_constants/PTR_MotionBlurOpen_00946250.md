# Global `PTR_MotionBlurOpen_00946250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 10 49 00 00 00 00 00`

**Decoded Value:** `004910cc`

### C-like Declaration

```c
// Global Variable: PTR_MotionBlurOpen_00946250
// Address:  0x946250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 10 49 00 00 00 00 00
// Decoded value:   004910cc

pointer PTR_MotionBlurOpen_00946250 = 004910cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a344` | CMBlur::MotionBlurOpen | CMBlur | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4910cc` | CMBlur::MotionBlurOpen | — | — | DATA | No |
