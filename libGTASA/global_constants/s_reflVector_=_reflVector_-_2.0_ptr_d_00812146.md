# Global `s_reflVector_=_reflVector_-_2.0_*_d_00812146`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812146` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 76 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `72 65 66 6c 56 65 63 74 6f 72 20 3d 20 72 65 66 6c 56 65 63 74 6f 72 20 2d 20 32 2e 30 20 2a 20 64 6f 74 28 72 65 66 6c 56 65 63 74 6f 72 2c 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 29 20 2a 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 3b 00`

**Decoded Value:** `reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;`

### C-like Declaration

```c
// Global Variable: s_reflVector_=_reflVector_-_2.0_*_d_00812146
// Address:  0x812146
// Type:     string
// Size:     76 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 72 65 66 6c 56 65 63 74 6f 72 20 3d 20 72 65 66 6c 56 65 63 74 6f 72 20 2d 20 32 2e 30 20 2a 20 64 6f 74 28 72 65 66 6c 56 65 63 74 6f 72 2c 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 29 20 2a 20 57 6f 72 6c 64 4e 6f 72 6d 61 6c 3b 00
// Decoded value:   reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;

const char* s_reflVector_=_reflVector_-_2.0_*_d_00812146 = "reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36483c` | BuildVertexSource | — | PARAM | No |
| `0x364ac4` | BuildVertexSource | — | PARAM | No |
