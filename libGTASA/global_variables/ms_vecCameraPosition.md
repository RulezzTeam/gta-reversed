# Global `ms_vecCameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8d0` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Renderer.h:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecCameraPosition
// Address:  0xccf8d0
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:65


CVector ms_vecCameraPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f808` | — | — | DATA | No |
| `0x5f70ec` | CRenderer::RequestObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f7790` | CRenderer::GetObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f6a60` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6c90` | CRenderer::ScanSectorList_RequestModels | CRenderer | PARAM | No |
| `0x5f6cf4` | CRenderer::ScanSectorList_RequestModels | CRenderer | PARAM | No |
| `0x5f6d64` | CRenderer::ScanSectorList_RequestModels | CRenderer | PARAM | No |
| `0x5f6df4` | CRenderer::ScanPtrList_RequestModels | CRenderer | PARAM | No |
| `0x5f62b4` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x5f6698` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f67c0` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f68f8` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f5e94` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f6088` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f52a0` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5394` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f541c` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f5558` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f549c` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4c48` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f430c` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
