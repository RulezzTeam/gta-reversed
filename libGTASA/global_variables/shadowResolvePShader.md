# Global `shadowResolvePShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952328` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2ShaderBuilder.cpp:664

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a4 2d 81 00 00 00 00 00`

**Decoded Value:** `00812da4`

### C-like Declaration

```c
// Global Variable: shadowResolvePShader
// Address:  0x952328
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2ShaderBuilder.cpp:664

// Raw bytes (hex): a4 2d 81 00 00 00 00 00
// Decoded value:   00812da4

const char* shadowResolvePShader = "00812da4";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b448` | — | — | DATA | No |
| `0x34ec64` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x812da4` | — | — | — | DATA | No |
