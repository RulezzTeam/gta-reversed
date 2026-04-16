# Global `s_GL_NV_depth_nonlinear_00810be7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810be7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 4c 5f 4e 56 5f 64 65 70 74 68 5f 6e 6f 6e 6c 69 6e 65 61 72 00`

**Decoded Value:** `GL_NV_depth_nonlinear`

### C-like Declaration

```c
// Global Variable: s_GL_NV_depth_nonlinear_00810be7
// Address:  0x810be7
// Type:     string
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 4c 5f 4e 56 5f 64 65 70 74 68 5f 6e 6f 6e 6c 69 6e 65 61 72 00
// Decoded value:   GL_NV_depth_nonlinear

const char* s_GL_NV_depth_nonlinear_00810be7 = "GL_NV_depth_nonlinear";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x361220` | RQ_Command_rqInit | — | PARAM | No |
| `0x4209d4` | nvGetSystemCapabilities | — | PARAM | No |
