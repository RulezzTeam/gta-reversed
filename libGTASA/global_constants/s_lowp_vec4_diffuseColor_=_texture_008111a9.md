# Global `s_lowp_vec4_diffuseColor_=_texture_008111a9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8111a9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 55 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 6f 77 70 20 76 65 63 34 20 64 69 66 66 75 73 65 43 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 00`

**Decoded Value:** `lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0);`

### C-like Declaration

```c
// Global Variable: s_lowp_vec4_diffuseColor_=_texture_008111a9
// Address:  0x8111a9
// Type:     string
// Size:     55 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 6f 77 70 20 76 65 63 34 20 64 69 66 66 75 73 65 43 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 00
// Decoded value:   lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0);

const char* s_lowp_vec4_diffuseColor_=_texture_008111a9 = "lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36395c` | BuildPixelSource | — | PARAM | No |
