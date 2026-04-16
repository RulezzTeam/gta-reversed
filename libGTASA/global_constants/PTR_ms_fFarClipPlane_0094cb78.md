# Global `PTR_ms_fFarClipPlane_0094cb78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 f8 cc 00 00 00 00 00`

**Decoded Value:** `00ccf8e0`

### C-like Declaration

```c
// Global Variable: PTR_ms_fFarClipPlane_0094cb78
// Address:  0x94cb78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 f8 cc 00 00 00 00 00
// Decoded value:   00ccf8e0

pointer PTR_ms_fFarClipPlane_0094cb78 = 00ccf8e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fbd60` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x492b9c` | CStreaming::AddLodsToRequestList | CStreaming | READ | No |
| `0x7f9fd8` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x5f790c` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f70d0` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |
| `0x5f778c` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
| `0x5f6c64` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6cc8` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d38` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6dc8` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
| `0x5f4c80` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4350` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xccf8e0` | — | — | — | DATA | No |
