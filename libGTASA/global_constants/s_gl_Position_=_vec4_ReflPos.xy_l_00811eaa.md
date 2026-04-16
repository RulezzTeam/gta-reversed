# Global `s_gl_Position_=_vec4(ReflPos.xy,_l_00811eaa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811eaa` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 66 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 76 65 63 34 28 52 65 66 6c 50 6f 73 2e 78 79 2c 20 6c 65 6e 67 74 68 28 52 65 66 6c 56 65 63 74 6f 72 29 20 2a 20 30 2e 30 30 32 2c 20 31 2e 30 29 3b 00`

**Decoded Value:** `	gl_Position = vec4(ReflPos.xy, length(ReflVector) * 0.002, 1.0);`

### C-like Declaration

```c
// Global Variable: s_gl_Position_=_vec4(ReflPos.xy,_l_00811eaa
// Address:  0x811eaa
// Type:     string
// Size:     66 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 76 65 63 34 28 52 65 66 6c 50 6f 73 2e 78 79 2c 20 6c 65 6e 67 74 68 28 52 65 66 6c 56 65 63 74 6f 72 29 20 2a 20 30 2e 30 30 32 2c 20 31 2e 30 29 3b 00
// Decoded value:   	gl_Position = vec4(ReflPos.xy, length(ReflVector) * 0.002, 1.0);

const char* s_gl_Position_=_vec4(ReflPos.xy,_l_00811eaa = "\tgl_Position = vec4(ReflPos.xy, length(ReflVector) * 0.002, 1.0);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3646dc` | BuildVertexSource | — | PARAM | No |
