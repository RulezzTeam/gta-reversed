# Global `ms_aVisibleEntityPtrs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf900` |
| **Type** | `u_native[1000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8000 bytes |

## Comments

**EOL Comment:** Renderer.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aVisibleEntityPtrs
// Address:  0xccf900
// Type:     u_native[1000]
// Size:     8000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:77


u_native[1000] ms_aVisibleEntityPtrs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d210` | — | — | DATA | No |
| `0x5f6478` | CRenderer::AddEntityToRenderList | CRenderer | DATA | No |
| `0x5f5268` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5310` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f535c` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f53fc` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f54e4` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4dbc` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4fa0` | CRenderer::RenderRoads | CRenderer | READ | No |
