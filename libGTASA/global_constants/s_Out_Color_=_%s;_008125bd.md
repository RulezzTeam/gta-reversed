# Global `s_Out_Color_=_%s;_008125bd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8125bd` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 25 73 3b 00`

**Decoded Value:** `Out_Color = %s;`

### C-like Declaration

```c
// Global Variable: s_Out_Color_=_%s;_008125bd
// Address:  0x8125bd
// Type:     string
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 25 73 3b 00
// Decoded value:   Out_Color = %s;

const char* s_Out_Color_=_%s;_008125bd = "Out_Color = %s;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3649bc` | BuildVertexSource | — | PARAM | No |
