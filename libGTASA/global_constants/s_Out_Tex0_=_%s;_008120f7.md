# Global `s_Out_Tex0_=_%s;_008120f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8120f7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 54 65 78 30 20 3d 20 25 73 3b 00`

**Decoded Value:** `Out_Tex0 = %s;`

### C-like Declaration

```c
// Global Variable: s_Out_Tex0_=_%s;_008120f7
// Address:  0x8120f7
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 54 65 78 30 20 3d 20 25 73 3b 00
// Decoded value:   Out_Tex0 = %s;

const char* s_Out_Tex0_=_%s;_008120f7 = "Out_Tex0 = %s;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3647e8` | BuildVertexSource | — | PARAM | No |
