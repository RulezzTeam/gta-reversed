# Global `s_BoneToLocal[2]_=_Bones[BlendInde_00811af4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811af4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 63 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 32 5d 20 3d 20 42 6f 6e 65 73 5b 42 6c 65 6e 64 49 6e 64 65 78 41 72 72 61 79 2e 78 2a 33 2b 32 5d 20 2a 20 42 6f 6e 65 57 65 69 67 68 74 2e 78 3b 00`

**Decoded Value:** `	BoneToLocal[2] = Bones[BlendIndexArray.x*3+2] * BoneWeight.x;`

### C-like Declaration

```c
// Global Variable: s_BoneToLocal[2]_=_Bones[BlendInde_00811af4
// Address:  0x811af4
// Type:     string
// Size:     63 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 32 5d 20 3d 20 42 6f 6e 65 73 5b 42 6c 65 6e 64 49 6e 64 65 78 41 72 72 61 79 2e 78 2a 33 2b 32 5d 20 2a 20 42 6f 6e 65 57 65 69 67 68 74 2e 78 3b 00
// Decoded value:   	BoneToLocal[2] = Bones[BlendIndexArray.x*3+2] * BoneWeight.x;

const char* s_BoneToLocal[2]_=_Bones[BlendInde_00811af4 = "\tBoneToLocal[2] = Bones[BlendIndexArray.x*3+2] * BoneWeight.x;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3643c4` | BuildVertexSource | — | PARAM | No |
