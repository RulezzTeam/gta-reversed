# Global `gStreamingFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e40` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.cpp:123

**Plate Comment:** gStreamingFlags

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStreamingFlags
// Address:  0xcd3e40
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.cpp:123


sdword gStreamingFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f70e8` | CRenderer::RequestObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f6ca0` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d04` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d74` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6e04` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
