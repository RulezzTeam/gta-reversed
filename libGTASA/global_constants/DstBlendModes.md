# Global `DstBlendModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bf54` |
| **Type** | `RQBlendFactor[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** barstate.cpp:97

**Plate Comment:** DstBlendModes

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 ff ff ff ff ff ff ff ff ff ff ff ff`

### C-like Declaration

```c
// Global Variable: DstBlendModes
// Address:  0x80bf54
// Type:     RQBlendFactor[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  barstate.cpp:97

// Raw bytes (hex): ff ff ff ff 00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 ff ff ff ff ff ff ff ff ff ff ff ff

RQBlendFactor[12] DstBlendModes = 0xffffffff00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x340c64` | _rwOpenGLSetRenderState | — | DATA | No |
| `0x340a38` | _rwOpenGLSetRenderState | — | DATA | No |
