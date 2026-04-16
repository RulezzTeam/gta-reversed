# Global `ms_aVisibleLodPtrs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd1840` |
| **Type** | `u_native[1000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8000 bytes |

## Comments

**EOL Comment:** Renderer.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aVisibleLodPtrs
// Address:  0xcd1840
// Type:     u_native[1000]
// Size:     8000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:78


u_native[1000] ms_aVisibleLodPtrs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a958` | — | — | DATA | No |
| `0x5f6478` | CRenderer::AddEntityToRenderList | CRenderer | DATA | No |
| `0x5f564c` | CRenderer::RenderEverythingBarRoads | CRenderer | PARAM | No |
| `0x5f5664` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4d7c` | CRenderer::PreRender | CRenderer | READ | No |
