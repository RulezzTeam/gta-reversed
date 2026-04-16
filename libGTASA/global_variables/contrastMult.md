# Global `contrastMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952154` |
| **Type** | `RQVector` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:30

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: contrastMult
// Address:  0x952154
// Type:     RQVector
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuRenderTarget.cpp:30

// Raw bytes (hex): 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f

RQVector contrastMult = 0x0000803f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dcb8` | — | — | DATA | No |
| `0x34fc10` | emu_SetAltRTContrast | — | READ | No |
| `0x34fc50` | emu_SetAltRTContrast | — | WRITE | No |
| `0x34f6b4` | emu_FlushAltRenderTarget | — | PARAM | No |
