# Global `debug_BlendDrawing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952138` |
| **Type** | `GLboolean` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuDebug.cpp:18

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: debug_BlendDrawing
// Address:  0x952138
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuDebug.cpp:18

// Raw bytes (hex): 01
// Decoded value:   

uchar debug_BlendDrawing = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad68` | — | — | DATA | No |
| `0x348254` | emu_DebugDrawWhenBlendEnabled | — | WRITE | No |
