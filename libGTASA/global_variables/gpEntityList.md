# Global `gpEntityList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e48` |
| **Type** | `CEntity * *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Renderer.cpp:2527

**Plate Comment:** gpEntityList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpEntityList
// Address:  0xcd3e48
// Type:     CEntity * *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.cpp:2527


CEntity * * gpEntityList;  // uninitialized / value not decoded
```

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `CRenderer_ScanSectorList_ListModelsVisible_0x5f752c` | **Qualified:** `CRenderer::ScanSectorList_ListModelsVisible` | **Class / namespace:** `CRenderer`
- **Folder:** `CRenderer_ScanSectorList_ListModels_0x5f7258` | **Qualified:** `CRenderer::ScanSectorList_ListModels` | **Class / namespace:** `CRenderer`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f7518` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7520` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f74ac` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f74b4` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f7440` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7448` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f73cc` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f73d4` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f7338` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7340` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f7678` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x5f7680` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | WRITE | No |
| `0x5f783c` | CRenderer::GetObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f7864` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
