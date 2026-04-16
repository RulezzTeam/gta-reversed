# Global `s_fcolor_*=_vec4(Out_Color.xyz_*_w_008112a2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8112a2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 20 2a 3d 20 76 65 63 34 28 4f 75 74 5f 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 77 61 74 65 72 44 65 74 61 69 6c 20 2a 20 31 2e 31 2c 20 4f 75 74 5f 43 6f 6c 6f 72 2e 77 29 3b 00`

**Decoded Value:** `fcolor *= vec4(Out_Color.xyz * waterDetail * 1.1, Out_Color.w);`

### C-like Declaration

```c
// Global Variable: s_fcolor_*=_vec4(Out_Color.xyz_*_w_008112a2
// Address:  0x8112a2
// Type:     string
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 20 2a 3d 20 76 65 63 34 28 4f 75 74 5f 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 77 61 74 65 72 44 65 74 61 69 6c 20 2a 20 31 2e 31 2c 20 4f 75 74 5f 43 6f 6c 6f 72 2e 77 29 3b 00
// Decoded value:   fcolor *= vec4(Out_Color.xyz * waterDetail * 1.1, Out_Color.w);

const char* s_fcolor_*=_vec4(Out_Color.xyz_*_w_008112a2 = "fcolor *= vec4(Out_Color.xyz * waterDetail * 1.1, Out_Color.w);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363a3c` | BuildPixelSource | — | PARAM | No |
