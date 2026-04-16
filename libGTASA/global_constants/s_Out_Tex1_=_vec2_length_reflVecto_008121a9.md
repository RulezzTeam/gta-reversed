# Global `s_Out_Tex1_=_vec2(length(reflVecto_008121a9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8121a9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 69 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 54 65 78 31 20 3d 20 76 65 63 32 28 6c 65 6e 67 74 68 28 72 65 66 6c 56 65 63 74 6f 72 2e 78 79 29 2c 20 28 72 65 66 6c 56 65 63 74 6f 72 2e 7a 20 2a 20 30 2e 35 29 20 2b 20 30 2e 32 35 29 3b 00`

**Decoded Value:** `Out_Tex1 = vec2(length(reflVector.xy), (reflVector.z * 0.5) + 0.25);`

### C-like Declaration

```c
// Global Variable: s_Out_Tex1_=_vec2(length(reflVecto_008121a9
// Address:  0x8121a9
// Type:     string
// Size:     69 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 54 65 78 31 20 3d 20 76 65 63 32 28 6c 65 6e 67 74 68 28 72 65 66 6c 56 65 63 74 6f 72 2e 78 79 29 2c 20 28 72 65 66 6c 56 65 63 74 6f 72 2e 7a 20 2a 20 30 2e 35 29 20 2b 20 30 2e 32 35 29 3b 00
// Decoded value:   Out_Tex1 = vec2(length(reflVector.xy), (reflVector.z * 0.5) + 0.25);

const char* s_Out_Tex1_=_vec2(length(reflVecto_008121a9 = "Out_Tex1 = vec2(length(reflVector.xy), (reflVector.z * 0.5) + 0.25);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364860` | BuildVertexSource | — | PARAM | No |
