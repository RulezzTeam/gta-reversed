# Global `s_vec3_WorldNormal_=_(ObjMatrix_*_v_00811fcf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811fcf` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 55 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 28 4f 62 6a 4d 61 74 72 69 78 20 2a 20 76 65 63 34 28 4e 6f 72 6d 61 6c 2c 30 2e 30 29 29 2e 78 79 7a 3b 00`

**Decoded Value:** `vec3 WorldNormal = (ObjMatrix * vec4(Normal,0.0)).xyz;`

### C-like Declaration

```c
// Global Variable: s_vec3_WorldNormal_=_(ObjMatrix_*_v_00811fcf
// Address:  0x811fcf
// Type:     string
// Size:     55 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 28 4f 62 6a 4d 61 74 72 69 78 20 2a 20 76 65 63 34 28 4e 6f 72 6d 61 6c 2c 30 2e 30 29 29 2e 78 79 7a 3b 00
// Decoded value:   vec3 WorldNormal = (ObjMatrix * vec4(Normal,0.0)).xyz;

const char* s_vec3_WorldNormal_=_(ObjMatrix_*_v_00811fcf = "vec3 WorldNormal = (ObjMatrix * vec4(Normal,0.0)).xyz;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364744` | BuildVertexSource | — | PARAM | No |
