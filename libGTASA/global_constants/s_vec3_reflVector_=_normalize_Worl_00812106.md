# Global `s_vec3_reflVector_=_normalize(Worl_00812106`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812106` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 65 63 33 20 72 65 66 6c 56 65 63 74 6f 72 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 29 3b 00`

**Decoded Value:** `vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);`

### C-like Declaration

```c
// Global Variable: s_vec3_reflVector_=_normalize(Worl_00812106
// Address:  0x812106
// Type:     string
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 65 63 33 20 72 65 66 6c 56 65 63 74 6f 72 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 29 3b 00
// Decoded value:   vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);

const char* s_vec3_reflVector_=_normalize(Worl_00812106 = "vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364814` | BuildVertexSource | — | PARAM | No |
| `0x364a9c` | BuildVertexSource | — | PARAM | No |
