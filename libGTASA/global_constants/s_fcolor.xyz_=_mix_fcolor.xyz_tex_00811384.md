# Global `s_fcolor.xyz_=_mix(fcolor.xyz,_tex_00811384`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811384` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 82 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 54 65 78 31 29 2e 78 79 7a 2c 20 45 6e 76 4d 61 70 43 6f 65 66 66 69 63 69 65 6e 74 29 3b 00`

**Decoded Value:** `fcolor.xyz = mix(fcolor.xyz, texture2D(EnvMap, Out_Tex1).xyz, EnvMapCoefficient);`

### C-like Declaration

```c
// Global Variable: s_fcolor.xyz_=_mix(fcolor.xyz,_tex_00811384
// Address:  0x811384
// Type:     string
// Size:     82 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 54 65 78 31 29 2e 78 79 7a 2c 20 45 6e 76 4d 61 70 43 6f 65 66 66 69 63 69 65 6e 74 29 3b 00
// Decoded value:   fcolor.xyz = mix(fcolor.xyz, texture2D(EnvMap, Out_Tex1).xyz, EnvMapCoefficient);

const char* s_fcolor.xyz_=_mix(fcolor.xyz,_tex_00811384 = "fcolor.xyz = mix(fcolor.xyz, texture2D(EnvMap, Out_Tex1).xyz, EnvMapCoefficient);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363a90` | BuildPixelSource | — | PARAM | No |
