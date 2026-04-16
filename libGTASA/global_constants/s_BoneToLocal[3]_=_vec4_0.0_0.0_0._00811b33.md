# Global `s_BoneToLocal[3]_=_vec4(0.0,0.0,0._00811b33`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811b33` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 33 5d 20 3d 20 76 65 63 34 28 30 2e 30 2c 30 2e 30 2c 30 2e 30 2c 31 2e 30 29 3b 00`

**Decoded Value:** `	BoneToLocal[3] = vec4(0.0,0.0,0.0,1.0);`

### C-like Declaration

```c
// Global Variable: s_BoneToLocal[3]_=_vec4(0.0,0.0,0._00811b33
// Address:  0x811b33
// Type:     string
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 33 5d 20 3d 20 76 65 63 34 28 30 2e 30 2c 30 2e 30 2c 30 2e 30 2c 31 2e 30 29 3b 00
// Decoded value:   	BoneToLocal[3] = vec4(0.0,0.0,0.0,1.0);

const char* s_BoneToLocal[3]_=_vec4(0.0,0.0,0._00811b33 = "\tBoneToLocal[3] = vec4(0.0,0.0,0.0,1.0);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3643e4` | BuildVertexSource | — | PARAM | No |
