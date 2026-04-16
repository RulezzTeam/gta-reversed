# Global `blueGrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952184` |
| **Type** | `RQVector` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:37

**Plate Comment:** blueGrade

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: blueGrade
// Address:  0x952184
// Type:     RQVector
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuRenderTarget.cpp:37

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00

RQVector blueGrade = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fce4` | emu_SetAltRTGrading | — | WRITE | No |
| `0x34f68c` | emu_FlushAltRenderTarget | — | PARAM | No |
