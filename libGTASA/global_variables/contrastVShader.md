# Global `contrastVShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952308` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2ShaderBuilder.cpp:607

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a8 27 81 00 00 00 00 00`

**Decoded Value:** `008127a8`

### C-like Declaration

```c
// Global Variable: contrastVShader
// Address:  0x952308
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2ShaderBuilder.cpp:607

// Raw bytes (hex): a8 27 81 00 00 00 00 00
// Decoded value:   008127a8

const char* contrastVShader = "008127a8";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2d0` | — | — | DATA | No |
| `0x34ec0c` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ec1c` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ec38` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ec58` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8127a8` | — | — | — | DATA | No |
