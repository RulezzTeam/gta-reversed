# Global `s_fcolor.xyz_=_mix(fcolor.xyz,Refl_008114a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8114a4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 65 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 52 65 66 6c 54 65 78 74 75 72 65 2e 78 79 7a 2c 20 45 6e 76 4d 61 70 43 6f 65 66 66 69 63 69 65 6e 74 29 3b 00`

**Decoded Value:** `fcolor.xyz = mix(fcolor.xyz,ReflTexture.xyz, EnvMapCoefficient);`

### C-like Declaration

```c
// Global Variable: s_fcolor.xyz_=_mix(fcolor.xyz,Refl_008114a4
// Address:  0x8114a4
// Type:     string
// Size:     65 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 52 65 66 6c 54 65 78 74 75 72 65 2e 78 79 7a 2c 20 45 6e 76 4d 61 70 43 6f 65 66 66 69 63 69 65 6e 74 29 3b 00
// Decoded value:   fcolor.xyz = mix(fcolor.xyz,ReflTexture.xyz, EnvMapCoefficient);

const char* s_fcolor.xyz_=_mix(fcolor.xyz,Refl_008114a4 = "fcolor.xyz = mix(fcolor.xyz,ReflTexture.xyz, EnvMapCoefficient);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363b20` | BuildPixelSource | — | PARAM | No |
