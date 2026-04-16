# Global `PTR_gpCloudTex_0094c9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c9b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 4c dc 00 00 00 00 00`

**Decoded Value:** `00dc4cd8`

### C-like Declaration

```c
// Global Variable: PTR_gpCloudTex_0094c9b0
// Address:  0x94c9b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 4c dc 00 00 00 00 00
// Decoded value:   00dc4cd8

pointer PTR_gpCloudTex_0094c9b0 = 00dc4cd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c3fc8` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c2a20` | CClouds::Shutdown | CClouds | READ | No |
| `0x7c31f8` | CClouds::Render | CClouds | READ | No |
| `0x7c2748` | CClouds::Init | CClouds | READ | No |
| `0x7c2344` | CBirds::Render | CBirds | READ | No |
| `0x7d60f8` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7c56f8` | CClouds::MovingFogRender | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4cd8` | — | — | — | DATA | No |
