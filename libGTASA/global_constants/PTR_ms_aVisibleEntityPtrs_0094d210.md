# Global `PTR_ms_aVisibleEntityPtrs_0094d210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 f9 cc 00 00 00 00 00`

**Decoded Value:** `00ccf900`

### C-like Declaration

```c
// Global Variable: PTR_ms_aVisibleEntityPtrs_0094d210
// Address:  0x94d210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 f9 cc 00 00 00 00 00
// Decoded value:   00ccf900

pointer PTR_ms_aVisibleEntityPtrs_0094d210 = 00ccf900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f6474` | CRenderer::AddEntityToRenderList | CRenderer | READ | No |
| `0x5f525c` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4db4` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4f94` | CRenderer::RenderRoads | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xccf900` | — | — | — | DATA | No |
