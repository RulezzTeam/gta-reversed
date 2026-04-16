# Global `s_gl_Position_=_ProjMatrix_*_ViewP_00811f13`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811f13` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 37 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 50 72 6f 6a 4d 61 74 72 69 78 20 2a 20 56 69 65 77 50 6f 73 3b 00`

**Decoded Value:** `	gl_Position = ProjMatrix * ViewPos;`

### C-like Declaration

```c
// Global Variable: s_gl_Position_=_ProjMatrix_*_ViewP_00811f13
// Address:  0x811f13
// Type:     string
// Size:     37 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 50 72 6f 6a 4d 61 74 72 69 78 20 2a 20 56 69 65 77 50 6f 73 3b 00
// Decoded value:   	gl_Position = ProjMatrix * ViewPos;

const char* s_gl_Position_=_ProjMatrix_*_ViewP_00811f13 = "\tgl_Position = ProjMatrix * ViewPos;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364668` | BuildVertexSource | — | PARAM | No |
