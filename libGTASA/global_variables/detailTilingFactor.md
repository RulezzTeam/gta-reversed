# Global `detailTilingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521ac` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuTextureUsage.cpp:14

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 41`

**Decoded Value:** `8`

### C-like Declaration

```c
// Global Variable: detailTilingFactor
// Address:  0x9521ac
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuTextureUsage.cpp:14

// Raw bytes (hex): 00 00 00 41
// Decoded value:   8

float detailTilingFactor = 8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e720` | — | — | DATA | No |
| `0x35376c` | EmuShader::Select | EmuShader | PARAM | No |
| `0x34ff94` | emu_TextureSetDetailTexture | — | WRITE | No |
