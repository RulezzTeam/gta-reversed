# Global `cModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bfc0` |
| **Type** | `RQCullMode[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** barstate.cpp:114

**Plate Comment:** cModes

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 00 00 00 00 02 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: cModes
// Address:  0x80bfc0
// Type:     RQCullMode[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  barstate.cpp:114

// Raw bytes (hex): ff ff ff ff 00 00 00 00 02 00 00 00 01 00 00 00

RQCullMode[4] cModes = 0xffffffff00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x341bec` | HandleDecalZ | — | DATA | No |
| `0x340ba0` | _rwOpenGLSetRenderState | — | DATA | No |
