# Global `s_lowp_vec4_InterpColor_=_mix(Glob_008121ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8121ee` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 63 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 6f 77 70 20 76 65 63 34 20 49 6e 74 65 72 70 43 6f 6c 6f 72 20 3d 20 6d 69 78 28 47 6c 6f 62 61 6c 43 6f 6c 6f 72 2c 20 43 6f 6c 6f 72 32 2c 20 43 6f 6c 6f 72 49 6e 74 65 72 70 29 3b 00`

**Decoded Value:** `lowp vec4 InterpColor = mix(GlobalColor, Color2, ColorInterp);`

### C-like Declaration

```c
// Global Variable: s_lowp_vec4_InterpColor_=_mix(Glob_008121ee
// Address:  0x8121ee
// Type:     string
// Size:     63 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 6f 77 70 20 76 65 63 34 20 49 6e 74 65 72 70 43 6f 6c 6f 72 20 3d 20 6d 69 78 28 47 6c 6f 62 61 6c 43 6f 6c 6f 72 2c 20 43 6f 6c 6f 72 32 2c 20 43 6f 6c 6f 72 49 6e 74 65 72 70 29 3b 00
// Decoded value:   lowp vec4 InterpColor = mix(GlobalColor, Color2, ColorInterp);

const char* s_lowp_vec4_InterpColor_=_mix(Glob_008121ee = "lowp vec4 InterpColor = mix(GlobalColor, Color2, ColorInterp);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364894` | BuildVertexSource | — | PARAM | No |
