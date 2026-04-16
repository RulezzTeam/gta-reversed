# Global `s_shader_debug:_%s_00838ec7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838ec7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 68 61 64 65 72 5f 64 65 62 75 67 3a 20 25 73 0a 00`

**Decoded Value:** `shader_debug: %s `

### C-like Declaration

```c
// Global Variable: s_shader_debug:_%s_00838ec7
// Address:  0x838ec7
// Type:     string
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 68 61 64 65 72 5f 64 65 62 75 67 3a 20 25 73 0a 00
// Decoded value:   shader_debug: %s


const char* s_shader_debug:_%s_00838ec7 = "shader_debug: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4318c8` | nv_load_program | — | PARAM | No |
| `0x4319a8` | nv_load_program | — | PARAM | No |
| `0x431a18` | nv_load_program | — | PARAM | No |
