# Global `gradingPShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952318` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2ShaderBuilder.cpp:630

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9d 29 81 00 00 00 00 00`

**Decoded Value:** `0081299d`

### C-like Declaration

```c
// Global Variable: gradingPShader
// Address:  0x952318
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2ShaderBuilder.cpp:630

// Raw bytes (hex): 9d 29 81 00 00 00 00 00
// Decoded value:   0081299d

const char* gradingPShader = "0081299d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e708` | — | — | DATA | No |
| `0x34ec24` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81299d` | — | — | — | DATA | No |
