# Global `s_Out_LightingColor_+=_max(dot(Dir_0081241a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81241a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 93 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 2b 3d 20 6d 61 78 28 64 6f 74 28 44 69 72 4c 69 67 68 74 32 44 69 72 65 63 74 69 6f 6e 2c 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 29 2c 20 30 2e 30 29 20 2a 20 44 69 72 4c 69 67 68 74 32 44 69 66 66 75 73 65 43 6f 6c 6f 72 3b 00`

**Decoded Value:** `Out_LightingColor += max(dot(DirLight2Direction, WorldNormal), 0.0) * DirLight2DiffuseColor;`

### C-like Declaration

```c
// Global Variable: s_Out_LightingColor_+=_max(dot(Dir_0081241a
// Address:  0x81241a
// Type:     string
// Size:     93 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 2b 3d 20 6d 61 78 28 64 6f 74 28 44 69 72 4c 69 67 68 74 32 44 69 72 65 63 74 69 6f 6e 2c 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 29 2c 20 30 2e 30 29 20 2a 20 44 69 72 4c 69 67 68 74 32 44 69 66 66 75 73 65 43 6f 6c 6f 72 3b 00
// Decoded value:   Out_LightingColor += max(dot(DirLight2Direction, WorldNormal), 0.0) * DirLight2DiffuseColor;

const char* s_Out_LightingColor_+=_max(dot(Dir_0081241a = "Out_LightingColor += max(dot(DirLight2Direction, WorldNormal), 0.0) * DirLight2DiffuseColor;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364c20` | BuildVertexSource | — | PARAM | No |
