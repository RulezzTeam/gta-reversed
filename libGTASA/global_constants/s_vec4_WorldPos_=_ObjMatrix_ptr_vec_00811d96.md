# Global `s_vec4_WorldPos_=_ObjMatrix_*_(vec_00811d96`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811d96` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 65 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 76 65 63 34 20 57 6f 72 6c 64 50 6f 73 20 3d 20 4f 62 6a 4d 61 74 72 69 78 20 2a 20 28 76 65 63 34 28 50 6f 73 69 74 69 6f 6e 2c 31 2e 30 29 20 2a 20 42 6f 6e 65 54 6f 4c 6f 63 61 6c 29 3b 00`

**Decoded Value:** `	vec4 WorldPos = ObjMatrix * (vec4(Position,1.0) * BoneToLocal);`

### C-like Declaration

```c
// Global Variable: s_vec4_WorldPos_=_ObjMatrix_*_(vec_00811d96
// Address:  0x811d96
// Type:     string
// Size:     65 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 76 65 63 34 20 57 6f 72 6c 64 50 6f 73 20 3d 20 4f 62 6a 4d 61 74 72 69 78 20 2a 20 28 76 65 63 34 28 50 6f 73 69 74 69 6f 6e 2c 31 2e 30 29 20 2a 20 42 6f 6e 65 54 6f 4c 6f 63 61 6c 29 3b 00
// Decoded value:   	vec4 WorldPos = ObjMatrix * (vec4(Position,1.0) * BoneToLocal);

const char* s_vec4_WorldPos_=_ObjMatrix_*_(vec_00811d96 = "\tvec4 WorldPos = ObjMatrix * (vec4(Position,1.0) * BoneToLocal);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364530` | BuildVertexSource | — | PARAM | No |
