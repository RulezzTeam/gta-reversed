# Global `s_gl_FragColor.a_*=_AlphaModulate;_00811693`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811693` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 2a 3d 20 41 6c 70 68 61 4d 6f 64 75 6c 61 74 65 3b 00`

**Decoded Value:** `gl_FragColor.a *= AlphaModulate;`

### C-like Declaration

```c
// Global Variable: s_gl_FragColor.a_*=_AlphaModulate;_00811693
// Address:  0x811693
// Type:     string
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 2a 3d 20 41 6c 70 68 61 4d 6f 64 75 6c 61 74 65 3b 00
// Decoded value:   gl_FragColor.a *= AlphaModulate;

const char* s_gl_FragColor.a_*=_AlphaModulate;_00811693 = "gl_FragColor.a *= AlphaModulate;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363d48` | BuildPixelSource | — | PARAM | No |
