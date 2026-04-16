# Global `s_Out_Color_=_clamp(Out_Color,_0.0_00812595`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812595` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 63 6c 61 6d 70 28 4f 75 74 5f 43 6f 6c 6f 72 2c 20 30 2e 30 2c 20 31 2e 30 29 3b 00`

**Decoded Value:** `Out_Color = clamp(Out_Color, 0.0, 1.0);`

### C-like Declaration

```c
// Global Variable: s_Out_Color_=_clamp(Out_Color,_0.0_00812595
// Address:  0x812595
// Type:     string
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 63 6c 61 6d 70 28 4f 75 74 5f 43 6f 6c 6f 72 2c 20 30 2e 30 2c 20 31 2e 30 29 3b 00
// Decoded value:   Out_Color = clamp(Out_Color, 0.0, 1.0);

const char* s_Out_Color_=_clamp(Out_Color,_0.0_00812595 = "Out_Color = clamp(Out_Color, 0.0, 1.0);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364a28` | BuildVertexSource | — | PARAM | No |
