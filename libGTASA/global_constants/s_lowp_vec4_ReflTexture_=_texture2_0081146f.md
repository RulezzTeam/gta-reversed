# Global `s_lowp_vec4_ReflTexture_=_texture2_0081146f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81146f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 6f 77 70 20 76 65 63 34 20 52 65 66 6c 54 65 78 74 75 72 65 20 3d 20 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 52 65 66 6c 50 6f 73 29 3b 00`

**Decoded Value:** `lowp vec4 ReflTexture =  texture2D(EnvMap, ReflPos);`

### C-like Declaration

```c
// Global Variable: s_lowp_vec4_ReflTexture_=_texture2_0081146f
// Address:  0x81146f
// Type:     string
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 6f 77 70 20 76 65 63 34 20 52 65 66 6c 54 65 78 74 75 72 65 20 3d 20 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 52 65 66 6c 50 6f 73 29 3b 00
// Decoded value:   lowp vec4 ReflTexture =  texture2D(EnvMap, ReflPos);

const char* s_lowp_vec4_ReflTexture_=_texture2_0081146f = "lowp vec4 ReflTexture =  texture2D(EnvMap, ReflPos);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363b00` | BuildPixelSource | — | PARAM | No |
