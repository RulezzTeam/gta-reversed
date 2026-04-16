# Global `blurPShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952320` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2ShaderBuilder.cpp:644

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `fb 2a 81 00 00 00 00 00`

**Decoded Value:** `00812afb`

### C-like Declaration

```c
// Global Variable: blurPShader
// Address:  0x952320
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2ShaderBuilder.cpp:644

// Raw bytes (hex): fb 2a 81 00 00 00 00 00
// Decoded value:   00812afb

const char* blurPShader = "00812afb";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7a8` | — | — | DATA | No |
| `0x34ec44` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x812afb` | — | — | — | DATA | No |
