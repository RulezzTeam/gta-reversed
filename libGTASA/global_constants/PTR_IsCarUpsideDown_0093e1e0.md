# Global `PTR_IsCarUpsideDown_0093e1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e1e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0a 4f 00 00 00 00 00`

**Decoded Value:** `004f0ac4`

### C-like Declaration

```c
// Global Variable: PTR_IsCarUpsideDown_0093e1e0
// Address:  0x93e1e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0a 4f 00 00 00 00 00
// Decoded value:   004f0ac4

pointer PTR_IsCarUpsideDown_0093e1e0 = 004f0ac4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a264` | CUpsideDownCarCheck::IsCarUpsideDown | CUpsideDownCarCheck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0ac4` | CUpsideDownCarCheck::IsCarUpsideDown | — | — | DATA | No |
