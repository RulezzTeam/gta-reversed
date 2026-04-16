# Global `PTR_ms_aVisibleLodPtrs_0094a958`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a958` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 18 cd 00 00 00 00 00`

**Decoded Value:** `00cd1840`

### C-like Declaration

```c
// Global Variable: PTR_ms_aVisibleLodPtrs_0094a958
// Address:  0x94a958
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 18 cd 00 00 00 00 00
// Decoded value:   00cd1840

pointer PTR_ms_aVisibleLodPtrs_0094a958 = 00cd1840;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f645c` | CRenderer::AddEntityToRenderList | CRenderer | READ | No |
| `0x5f5644` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4d74` | CRenderer::PreRender | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd1840` | — | — | — | DATA | No |
