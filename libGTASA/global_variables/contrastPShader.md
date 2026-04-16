# Global `contrastPShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952310` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2ShaderBuilder.cpp:619

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8d 28 81 00 00 00 00 00`

**Decoded Value:** `0081288d`

### C-like Declaration

```c
// Global Variable: contrastPShader
// Address:  0x952310
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2ShaderBuilder.cpp:619

// Raw bytes (hex): 8d 28 81 00 00 00 00 00
// Decoded value:   0081288d

const char* contrastPShader = "0081288d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950510` | — | — | DATA | No |
| `0x34ec08` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81288d` | — | — | — | DATA | No |
