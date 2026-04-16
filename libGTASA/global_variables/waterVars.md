# Global `waterVars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952124` |
| **Type** | `RQVector` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuCustomShader.cpp:47

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: waterVars
// Address:  0x952124
// Type:     RQVector
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuCustomShader.cpp:47

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f

RQVector waterVars = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f00` | — | — | DATA | No |
| `0x35379c` | EmuShader::Select | EmuShader | PARAM | No |
| `0x348114` | emu_SetWaterTime | — | WRITE | No |
