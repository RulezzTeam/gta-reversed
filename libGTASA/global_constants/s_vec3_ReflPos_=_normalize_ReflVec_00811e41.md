# Global `s_vec3_ReflPos_=_normalize(ReflVec_00811e41`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811e41` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 76 65 63 33 20 52 65 66 6c 50 6f 73 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 52 65 66 6c 56 65 63 74 6f 72 29 3b 00`

**Decoded Value:** `	vec3 ReflPos = normalize(ReflVector);`

### C-like Declaration

```c
// Global Variable: s_vec3_ReflPos_=_normalize(ReflVec_00811e41
// Address:  0x811e41
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 76 65 63 33 20 52 65 66 6c 50 6f 73 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 52 65 66 6c 56 65 63 74 6f 72 29 3b 00
// Decoded value:   	vec3 ReflPos = normalize(ReflVector);

const char* s_vec3_ReflPos_=_normalize(ReflVec_00811e41 = "\tvec3 ReflPos = normalize(ReflVector);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36469c` | BuildVertexSource | — | PARAM | No |
