# Global `ms_pLodRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e00` |
| **Type** | `EntityInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Renderer.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pLodRenderList
// Address:  0xcd3e00
// Type:     EntityInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:88


EntityInfo * ms_pLodRenderList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef70` | — | — | DATA | No |
| `0x5f7bcc` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f7bd4` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f7be0` | CRenderer::SetupMapEntityVisibility | CRenderer | WRITE | No |
| `0x5f7a14` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f7a1c` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f7a28` | CRenderer::SetupMapEntityVisibility | CRenderer | WRITE | No |
| `0x5f6ad4` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6adc` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6ae8` | CRenderer::SetupBigBuildingVisibility | CRenderer | WRITE | No |
| `0x5f6b6c` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6b74` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6b80` | CRenderer::SetupBigBuildingVisibility | CRenderer | WRITE | No |
| `0x5f6bc4` | CRenderer::AddToLodRenderList | CRenderer | READ | No |
| `0x5f6bcc` | CRenderer::AddToLodRenderList | CRenderer | READ | No |
| `0x5f6bd8` | CRenderer::AddToLodRenderList | CRenderer | WRITE | No |
| `0x5f4ca0` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4370` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
| `0x5f43b0` | CRenderer::ResetLodRenderLists | CRenderer | WRITE | No |
| `0x5f4814` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |
| `0x5f4a1c` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |
| `0x5f48f0` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |
| `0x5f4930` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |
