# Global `s_fcolor_*=_vec4(Out_Color.xyz_*_t_008112e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8112e2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 108 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 20 2a 3d 20 76 65 63 34 28 4f 75 74 5f 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 54 65 78 30 2e 78 79 20 2a 20 44 65 74 61 69 6c 54 69 6c 69 6e 67 2c 20 2d 30 2e 35 29 2e 78 79 7a 20 2a 20 32 2e 30 2c 20 4f 75 74 5f 43 6f 6c 6f 72 2e 77 29 3b 00`

**Decoded Value:** `fcolor *= vec4(Out_Color.xyz * texture2D(EnvMap, Out_Tex0.xy * DetailTiling, -0.5).xyz * 2.0, Out_Color.w);`

### C-like Declaration

```c
// Global Variable: s_fcolor_*=_vec4(Out_Color.xyz_*_t_008112e2
// Address:  0x8112e2
// Type:     string
// Size:     108 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 20 2a 3d 20 76 65 63 34 28 4f 75 74 5f 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 54 65 78 30 2e 78 79 20 2a 20 44 65 74 61 69 6c 54 69 6c 69 6e 67 2c 20 2d 30 2e 35 29 2e 78 79 7a 20 2a 20 32 2e 30 2c 20 4f 75 74 5f 43 6f 6c 6f 72 2e 77 29 3b 00
// Decoded value:   fcolor *= vec4(Out_Color.xyz * texture2D(EnvMap, Out_Tex0.xy * DetailTiling, -0.5).xyz * 2.0, Out_Color.w);

const char* s_fcolor_*=_vec4(Out_Color.xyz_*_t_008112e2 = "fcolor *= vec4(Out_Color.xyz * texture2D(EnvMap, Out_Tex0.xy * DetailTiling, -0.5).xyz * 2.0, Out_Color.w);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363a68` | BuildPixelSource | — | PARAM | No |
