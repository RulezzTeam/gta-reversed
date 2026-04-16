# Global `s_fcolor_*=_Out_Color;_0081134e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81134e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 20 2a 3d 20 4f 75 74 5f 43 6f 6c 6f 72 3b 00`

**Decoded Value:** `fcolor *= Out_Color;`

### C-like Declaration

```c
// Global Variable: s_fcolor_*=_Out_Color;_0081134e
// Address:  0x81134e
// Type:     string
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 20 2a 3d 20 4f 75 74 5f 43 6f 6c 6f 72 3b 00
// Decoded value:   fcolor *= Out_Color;

const char* s_fcolor_*=_Out_Color;_0081134e = "fcolor *= Out_Color;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3639e0` | BuildPixelSource | — | PARAM | No |
