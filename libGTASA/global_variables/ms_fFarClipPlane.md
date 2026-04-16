# Global `ms_fFarClipPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8e0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fFarClipPlane
// Address:  0xccf8e0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:68


float ms_fFarClipPlane;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb78` | — | — | DATA | No |
| `0x7fbd70` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x492bb4` | CStreaming::AddLodsToRequestList | CStreaming | READ | No |
| `0x7f9fe8` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x5f791c` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f70e4` | CRenderer::RequestObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f7794` | CRenderer::GetObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f6c88` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6cec` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d5c` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6dec` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
| `0x5f4ca4` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4374` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
