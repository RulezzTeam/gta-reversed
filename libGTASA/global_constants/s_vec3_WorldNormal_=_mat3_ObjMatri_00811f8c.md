# Global `s_vec3_WorldNormal_=_mat3(ObjMatri_00811f8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811f8c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 67 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 6d 61 74 33 28 4f 62 6a 4d 61 74 72 69 78 29 20 2a 20 28 4e 6f 72 6d 61 6c 20 2a 20 6d 61 74 33 28 42 6f 6e 65 54 6f 4c 6f 63 61 6c 29 29 3b 00`

**Decoded Value:** `vec3 WorldNormal = mat3(ObjMatrix) * (Normal * mat3(BoneToLocal));`

### C-like Declaration

```c
// Global Variable: s_vec3_WorldNormal_=_mat3(ObjMatri_00811f8c
// Address:  0x811f8c
// Type:     string
// Size:     67 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 65 63 33 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 20 3d 20 6d 61 74 33 28 4f 62 6a 4d 61 74 72 69 78 29 20 2a 20 28 4e 6f 72 6d 61 6c 20 2a 20 6d 61 74 33 28 42 6f 6e 65 54 6f 4c 6f 63 61 6c 29 29 3b 00
// Decoded value:   vec3 WorldNormal = mat3(ObjMatrix) * (Normal * mat3(BoneToLocal));

const char* s_vec3_WorldNormal_=_mat3(ObjMatri_00811f8c = "vec3 WorldNormal = mat3(ObjMatrix) * (Normal * mat3(BoneToLocal));";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364738` | BuildVertexSource | — | PARAM | No |
