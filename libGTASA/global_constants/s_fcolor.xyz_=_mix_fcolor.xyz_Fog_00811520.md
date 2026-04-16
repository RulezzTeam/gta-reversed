# Global `s_fcolor.xyz_=_mix(fcolor.xyz,_Fog_00811520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811520` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 52 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 20 46 6f 67 43 6f 6c 6f 72 2c 20 4f 75 74 5f 46 6f 67 41 6d 74 29 3b 00`

**Decoded Value:** `fcolor.xyz = mix(fcolor.xyz, FogColor, Out_FogAmt);`

### C-like Declaration

```c
// Global Variable: s_fcolor.xyz_=_mix(fcolor.xyz,_Fog_00811520
// Address:  0x811520
// Type:     string
// Size:     52 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 63 6f 6c 6f 72 2e 78 79 7a 20 3d 20 6d 69 78 28 66 63 6f 6c 6f 72 2e 78 79 7a 2c 20 46 6f 67 43 6f 6c 6f 72 2c 20 4f 75 74 5f 46 6f 67 41 6d 74 29 3b 00
// Decoded value:   fcolor.xyz = mix(fcolor.xyz, FogColor, Out_FogAmt);

const char* s_fcolor.xyz_=_mix(fcolor.xyz,_Fog_00811520 = "fcolor.xyz = mix(fcolor.xyz, FogColor, Out_FogAmt);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363ba8` | BuildPixelSource | — | PARAM | No |
