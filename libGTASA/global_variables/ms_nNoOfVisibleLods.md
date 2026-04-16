# Global `ms_nNoOfVisibleLods`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8e8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:74

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNoOfVisibleLods
// Address:  0xccf8e8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:74


sdword ms_nNoOfVisibleLods;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a4a0` | — | — | DATA | No |
| `0x5f6458` | CRenderer::AddEntityToRenderList | CRenderer | READ | No |
| `0x5f6480` | CRenderer::AddEntityToRenderList | CRenderer | WRITE | No |
| `0x5f5640` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5654` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f566c` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4c20` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4d64` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4d8c` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f42d4` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
