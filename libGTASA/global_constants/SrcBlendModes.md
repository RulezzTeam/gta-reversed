# Global `SrcBlendModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bf24` |
| **Type** | `RQBlendFactor[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** barstate.cpp:90

**Plate Comment:** SrcBlendModes

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 00 00 00 00 01 00 00 00 ff ff ff ff ff ff ff ff 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 04 00 00 00`

### C-like Declaration

```c
// Global Variable: SrcBlendModes
// Address:  0x80bf24
// Type:     RQBlendFactor[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  barstate.cpp:90

// Raw bytes (hex): ff ff ff ff 00 00 00 00 01 00 00 00 ff ff ff ff ff ff ff ff 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 04 00 00 00

RQBlendFactor[12] SrcBlendModes = 0xffffffff00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x340c40` | _rwOpenGLSetRenderState | — | DATA | No |
| `0x340a10` | _rwOpenGLSetRenderState | — | DATA | No |
