# Global `s_vec3_WorldNormal_=_normalize(vec_00811f38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811f38` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 84 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 76 65 63 33 28 57 6f 72 6c 64 50 6f 73 2e 78 79 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 2c 20 30 2e 30 30 30 31 29 29 20 2a 20 30 2e 38 35 3b 00`

**Decoded Value:** `vec3 WorldNormal = normalize(vec3(WorldPos.xy - CameraPosition.xy, 0.0001)) * 0.85;`

### C-like Declaration

```c
// Global Variable: s_vec3_WorldNormal_=_normalize(vec_00811f38
// Address:  0x811f38
// Type:     string
// Size:     84 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 76 65 63 33 28 57 6f 72 6c 64 50 6f 73 2e 78 79 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 2c 20 30 2e 30 30 30 31 29 29 20 2a 20 30 2e 38 35 3b 00
// Decoded value:   vec3 WorldNormal = normalize(vec3(WorldPos.xy - CameraPosition.xy, 0.0001)) * 0.85;

const char* s_vec3_WorldNormal_=_normalize(vec_00811f38 = "vec3 WorldNormal = normalize(vec3(WorldPos.xy - CameraPosition.xy, 0.0001)) * 0.85;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364718` | BuildVertexSource | — | PARAM | No |
