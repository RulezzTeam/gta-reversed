# Global `PTR_SetMotionBlur_00948ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 2f 5b 00 00 00 00 00`

**Decoded Value:** `005b2f40`

### C-like Declaration

```c
// Global Variable: PTR_SetMotionBlur_00948ee0
// Address:  0x948ee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 2f 5b 00 00 00 00 00
// Decoded value:   005b2f40

pointer PTR_SetMotionBlur_00948ee0 = 005b2f40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fc64` | CCamera::SetMotionBlur | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2f40` | CCamera::SetMotionBlur | — | — | DATA | No |
