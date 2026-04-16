# Global `PTR_ms_vecCameraPosition_0094f808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 f8 cc 00 00 00 00 00`

**Decoded Value:** `00ccf8d0`

### C-like Declaration

```c
// Global Variable: PTR_ms_vecCameraPosition_0094f808
// Address:  0x94f808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 f8 cc 00 00 00 00 00
// Decoded value:   00ccf8d0

pointer PTR_ms_vecCameraPosition_0094f808 = 00ccf8d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f70c8` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |
| `0x5f777c` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
| `0x5f6a50` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6c68` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6ccc` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d3c` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6dcc` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
| `0x5f6294` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x5f6684` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f67b0` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f68e8` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f5e78` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f5260` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5f4c3c` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f42fc` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xccf8d0` | — | — | — | DATA | No |
