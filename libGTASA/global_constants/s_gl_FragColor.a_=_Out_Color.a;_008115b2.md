# Global `s_gl_FragColor.a_=_Out_Color.a;_008115b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8115b2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 3d 20 4f 75 74 5f 43 6f 6c 6f 72 2e 61 3b 00`

**Decoded Value:** `gl_FragColor.a = Out_Color.a;`

### C-like Declaration

```c
// Global Variable: s_gl_FragColor.a_=_Out_Color.a;_008115b2
// Address:  0x8115b2
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 3d 20 4f 75 74 5f 43 6f 6c 6f 72 2e 61 3b 00
// Decoded value:   gl_FragColor.a = Out_Color.a;

const char* s_gl_FragColor.a_=_Out_Color.a;_008115b2 = "gl_FragColor.a = Out_Color.a;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363cd8` | BuildPixelSource | — | PARAM | No |
| `0x363ccc` | BuildPixelSource | — | PARAM | No |
