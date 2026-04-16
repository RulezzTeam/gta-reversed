# Global `s_vec4_ViewPos_=_ViewMatrix_*_Worl_00811eec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811eec` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 76 65 63 34 20 56 69 65 77 50 6f 73 20 3d 20 56 69 65 77 4d 61 74 72 69 78 20 2a 20 57 6f 72 6c 64 50 6f 73 3b 00`

**Decoded Value:** `	vec4 ViewPos = ViewMatrix * WorldPos;`

### C-like Declaration

```c
// Global Variable: s_vec4_ViewPos_=_ViewMatrix_*_Worl_00811eec
// Address:  0x811eec
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 76 65 63 34 20 56 69 65 77 50 6f 73 20 3d 20 56 69 65 77 4d 61 74 72 69 78 20 2a 20 57 6f 72 6c 64 50 6f 73 3b 00
// Decoded value:   	vec4 ViewPos = ViewMatrix * WorldPos;

const char* s_vec4_ViewPos_=_ViewMatrix_*_Worl_00811eec = "\tvec4 ViewPos = ViewMatrix * WorldPos;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364640` | BuildVertexSource | — | PARAM | No |
