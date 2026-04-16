# Global `PTR_g_pRaster_00950dd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950dd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 63 b0 00 00 00 00 00`

**Decoded Value:** `00b06358`

### C-like Declaration

```c
// Global Variable: PTR_g_pRaster_00950dd8
// Address:  0x950dd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 63 b0 00 00 00 00 00
// Decoded value:   00b06358

pointer PTR_g_pRaster_00950dd8 = 00b06358;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53848c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538a24` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5376b8` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x5380b4` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x536c70` | RenderBegin | — | READ | No |
| `0x536d64` | RenderAddTri | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06358` | — | — | — | DATA | No |
