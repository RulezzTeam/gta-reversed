# Global `greenGrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952174` |
| **Type** | `RQVector` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:36

**Plate Comment:** greenGrade

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: greenGrade
// Address:  0x952174
// Type:     RQVector
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuRenderTarget.cpp:36

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00

RQVector greenGrade = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fcd4` | emu_SetAltRTGrading | — | WRITE | No |
| `0x34f674` | emu_FlushAltRenderTarget | — | PARAM | No |
