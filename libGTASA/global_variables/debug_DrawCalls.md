# Global `debug_DrawCalls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952134` |
| **Type** | `GLboolean` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuDebug.cpp:14

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: debug_DrawCalls
// Address:  0x952134
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuDebug.cpp:14

// Raw bytes (hex): 01
// Decoded value:   

uchar debug_DrawCalls = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b818` | — | — | DATA | No |
| `0x348208` | emu_DebugDrawCallsEnabled | — | WRITE | No |
| `0x348258` | emu_DebugDrawWhenBlendEnabled | — | WRITE | No |
