# Global `ms_nNoOfVisibleEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8e4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNoOfVisibleEntities
// Address:  0xccf8e4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:73


sdword ms_nNoOfVisibleEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c428` | — | — | DATA | No |
| `0x5f6470` | CRenderer::AddEntityToRenderList | CRenderer | READ | No |
| `0x5f6480` | CRenderer::AddEntityToRenderList | CRenderer | WRITE | No |
| `0x5f5248` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f52ec` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5340` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f53e0` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5468` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f55a4` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4c18` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4da4` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4dcc` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4f80` | CRenderer::RenderRoads | CRenderer | READ | No |
| `0x5f4ff8` | CRenderer::RenderRoads | CRenderer | READ | No |
| `0x5f42d0` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
