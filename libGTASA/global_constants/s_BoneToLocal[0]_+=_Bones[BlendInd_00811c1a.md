# Global `s_BoneToLocal[0]_+=_Bones[BlendInd_00811c1a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811c1a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 62 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 30 5d 20 2b 3d 20 42 6f 6e 65 73 5b 42 6c 65 6e 64 49 6e 64 65 78 41 72 72 61 79 2e 7a 2a 33 5d 20 2a 20 42 6f 6e 65 57 65 69 67 68 74 2e 7a 3b 00`

**Decoded Value:** `	BoneToLocal[0] += Bones[BlendIndexArray.z*3] * BoneWeight.z;`

### C-like Declaration

```c
// Global Variable: s_BoneToLocal[0]_+=_Bones[BlendInd_00811c1a
// Address:  0x811c1a
// Type:     string
// Size:     62 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 42 6f 6e 65 54 6f 4c 6f 63 61 6c 5b 30 5d 20 2b 3d 20 42 6f 6e 65 73 5b 42 6c 65 6e 64 49 6e 64 65 78 41 72 72 61 79 2e 7a 2a 33 5d 20 2a 20 42 6f 6e 65 57 65 69 67 68 74 2e 7a 3b 00
// Decoded value:   	BoneToLocal[0] += Bones[BlendIndexArray.z*3] * BoneWeight.z;

const char* s_BoneToLocal[0]_+=_Bones[BlendInd_00811c1a = "\tBoneToLocal[0] += Bones[BlendIndexArray.z*3] * BoneWeight.z;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364464` | BuildVertexSource | — | PARAM | No |
