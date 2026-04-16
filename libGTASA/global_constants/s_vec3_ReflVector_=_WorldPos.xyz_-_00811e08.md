# Global `s_vec3_ReflVector_=_WorldPos.xyz_-_00811e08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811e08` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 57 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `20 20 20 20 76 65 63 33 20 52 65 66 6c 56 65 63 74 6f 72 20 3d 20 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 3b 00`

**Decoded Value:** `    vec3 ReflVector = WorldPos.xyz - CameraPosition.xyz;`

### C-like Declaration

```c
// Global Variable: s_vec3_ReflVector_=_WorldPos.xyz_-_00811e08
// Address:  0x811e08
// Type:     string
// Size:     57 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 20 20 20 20 76 65 63 33 20 52 65 66 6c 56 65 63 74 6f 72 20 3d 20 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 3b 00
// Decoded value:       vec3 ReflVector = WorldPos.xyz - CameraPosition.xyz;

const char* s_vec3_ReflVector_=_WorldPos.xyz_-_00811e08 = "    vec3 ReflVector = WorldPos.xyz - CameraPosition.xyz;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364674` | BuildVertexSource | — | PARAM | No |
