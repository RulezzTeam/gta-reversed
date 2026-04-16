# Global `s_if_(gl_FragColor.a_<_0.2)_{_disc_0081166c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81166c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 66 20 28 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 3c 20 30 2e 32 29 20 7b 20 64 69 73 63 61 72 64 3b 20 7d 00`

**Decoded Value:** `if (gl_FragColor.a < 0.2) { discard; }`

### C-like Declaration

```c
// Global Variable: s_if_(gl_FragColor.a_<_0.2)_{_disc_0081166c
// Address:  0x81166c
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 66 20 28 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 61 20 3c 20 30 2e 32 29 20 7b 20 64 69 73 63 61 72 64 3b 20 7d 00
// Decoded value:   if (gl_FragColor.a < 0.2) { discard; }

const char* s_if_(gl_FragColor.a_<_0.2)_{_disc_0081166c = "if (gl_FragColor.a < 0.2) { discard; }";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363c68` | BuildPixelSource | — | PARAM | No |
