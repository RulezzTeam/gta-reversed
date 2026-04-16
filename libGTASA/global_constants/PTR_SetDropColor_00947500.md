# Global `PTR_SetDropColor_00947500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 f0 7c 00 00 00 00 00`

**Decoded Value:** `007cf0f0`

### C-like Declaration

```c
// Global Variable: PTR_SetDropColor_00947500
// Address:  0x947500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 f0 7c 00 00 00 00 00
// Decoded value:   007cf0f0

pointer PTR_SetDropColor_00947500 = 007cf0f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c8a4` | CFont::SetDropColor | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf0f0` | CFont::SetDropColor | — | — | DATA | No |
