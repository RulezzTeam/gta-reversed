# Global `s_GL_EXT_texture_compression_s3tc_00810c1d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810c1d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 4c 5f 45 58 54 5f 74 65 78 74 75 72 65 5f 63 6f 6d 70 72 65 73 73 69 6f 6e 5f 73 33 74 63 00`

**Decoded Value:** `GL_EXT_texture_compression_s3tc`

### C-like Declaration

```c
// Global Variable: s_GL_EXT_texture_compression_s3tc_00810c1d
// Address:  0x810c1d
// Type:     string
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 4c 5f 45 58 54 5f 74 65 78 74 75 72 65 5f 63 6f 6d 70 72 65 73 73 69 6f 6e 5f 73 33 74 63 00
// Decoded value:   GL_EXT_texture_compression_s3tc

const char* s_GL_EXT_texture_compression_s3tc_00810c1d = "GL_EXT_texture_compression_s3tc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x361258` | RQ_Command_rqInit | — | PARAM | No |
| `0x4209b8` | nvGetSystemCapabilities | — | PARAM | No |
