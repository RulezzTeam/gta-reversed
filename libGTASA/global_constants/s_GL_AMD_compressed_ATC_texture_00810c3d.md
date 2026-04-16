# Global `s_GL_AMD_compressed_ATC_texture_00810c3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810c3d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 4c 5f 41 4d 44 5f 63 6f 6d 70 72 65 73 73 65 64 5f 41 54 43 5f 74 65 78 74 75 72 65 00`

**Decoded Value:** `GL_AMD_compressed_ATC_texture`

### C-like Declaration

```c
// Global Variable: s_GL_AMD_compressed_ATC_texture_00810c3d
// Address:  0x810c3d
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 4c 5f 41 4d 44 5f 63 6f 6d 70 72 65 73 73 65 64 5f 41 54 43 5f 74 65 78 74 75 72 65 00
// Decoded value:   GL_AMD_compressed_ATC_texture

const char* s_GL_AMD_compressed_ATC_texture_00810c3d = "GL_AMD_compressed_ATC_texture";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36127c` | RQ_Command_rqInit | — | PARAM | No |
| `0x420a28` | nvGetSystemCapabilities | — | PARAM | No |
