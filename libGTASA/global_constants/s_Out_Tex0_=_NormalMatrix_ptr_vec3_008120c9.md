# Global `s_Out_Tex0_=_(NormalMatrix_*_vec3(_008120c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8120c9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 54 65 78 30 20 3d 20 28 4e 6f 72 6d 61 6c 4d 61 74 72 69 78 20 2a 20 76 65 63 33 28 25 73 2c 20 31 2e 30 29 29 2e 78 79 3b 00`

**Decoded Value:** `Out_Tex0 = (NormalMatrix * vec3(%s, 1.0)).xy;`

### C-like Declaration

```c
// Global Variable: s_Out_Tex0_=_(NormalMatrix_*_vec3(_008120c9
// Address:  0x8120c9
// Type:     string
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 54 65 78 30 20 3d 20 28 4e 6f 72 6d 61 6c 4d 61 74 72 69 78 20 2a 20 76 65 63 33 28 25 73 2c 20 31 2e 30 29 29 2e 78 79 3b 00
// Decoded value:   Out_Tex0 = (NormalMatrix * vec3(%s, 1.0)).xy;

const char* s_Out_Tex0_=_(NormalMatrix_*_vec3(_008120c9 = "Out_Tex0 = (NormalMatrix * vec3(%s, 1.0)).xy;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3647dc` | BuildVertexSource | — | PARAM | No |
