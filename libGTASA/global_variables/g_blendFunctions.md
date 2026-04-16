# Global `g_blendFunctions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f918` |
| **Type** | `RwBlendFunction[11]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 44 bytes |

## Comments

**EOL Comment:** fxPrim.cpp:36

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 0a 00 00 00 0b 00 00 00`

### C-like Declaration

```c
// Global Variable: g_blendFunctions
// Address:  0x95f918
// Type:     RwBlendFunction[11]
// Size:     44 bytes
// Section:  .data
// Initialized: Yes
// Comment:  fxPrim.cpp:36

// Raw bytes (hex): 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 0a 00 00 00 0b 00 00 00

RwBlendFunction[11] g_blendFunctions = 0x0100000002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c808` | — | — | DATA | No |
| `0x537664` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x537670` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x53768c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
