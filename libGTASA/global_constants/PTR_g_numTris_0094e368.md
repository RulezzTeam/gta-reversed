# Global `PTR_g_numTris_0094e368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 63 b0 00 00 00 00 00`

**Decoded Value:** `00b06374`

### C-like Declaration

```c
// Global Variable: PTR_g_numTris_0094e368
// Address:  0x94e368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 63 b0 00 00 00 00 00
// Decoded value:   00b06374

pointer PTR_g_numTris_0094e368 = 00b06374;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x538498` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5389c4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538c44` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5376c4` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x537eac` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x538310` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x537f08` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x536c88` | RenderBegin | — | READ | No |
| `0x536da8` | RenderAddTri | — | READ | No |
| `0x536e30` | RenderEnd | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06374` | — | — | — | DATA | No |
